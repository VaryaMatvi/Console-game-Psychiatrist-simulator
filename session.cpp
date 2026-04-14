#include "libs.h"
#include "session.h"
#include "symptoms.h"

using namespace std;

Session::Session(Doctor &d, Patient &p): doc(d), pat(p){}

unsigned char chooseSymptom()
{
    cout<<"Choose symptom:"<<endl<<"1. Anxiety"<<endl<<"2. Depression"<<endl<<"3. Hallucinations"<<endl<<"4. Delusion"<<endl<<"5. Insomnia"<<endl<<"6. Obsession"<<endl<<"7. Mania"<<endl;
    int x;
    cin>>x;
    switch (x){
        case 1: return ANXIETY;
        case 2: return DEPRESSION;
        case 3: return HALLUCINATIONS;
        case 4: return DELUSIONS;
        case 5: return INSOMNIA;
        case 6: return OBSESSION;
        case 7: return MANIA;
    }
    return SYMPTOMSNONE;
}

void Session::therapy()
{
    int t;
    t = pat.changeTrust(THERAPYTRUST);
    cout<<"Patient trusts you more: "<<t<<endl;
}

void Session::quetions()
{
    int borderTrust[3] = {FIRSTTRUST, SECONDTRUST, THIRDTRUST};
    int t = pat.getTrust();
    unsigned char sym;
    for (int i=0; i<3; i++)
    {
        if (t >= borderTrust[i])
        {
            sym = chooseSymptom();
            if (pat.getSymptom(sym) == sym) cout<<"Patient has this symptom"<<endl;
            else
            {
                int t = pat.changeTrust(TESTERRORTRUST);
                cout<<"Patient hasn't this symptom. Trust level decreases: "<<t<<endl;
            }
        }
        else
        {
            cout<<"Patient doesn't trust you enough"<<endl;
        }
    }
}

void Session::test()
{
    unsigned char sym = chooseSymptom();
    if (pat.getSymptom(sym) == sym) cout<<"Success! Patient has this symptom"<<endl;
    else
    {
        int t = pat.changeTrust(TESTERRORTRUST);
        cout<<"Patient hasn't this symptom. Trust level decreases: "<<t<<endl;
    }
}

//throw exception
void Session::diagnosis()
{
    unsigned char ill = 0b00000000, sym;
    cout<<"Press 0 when all of the symptoms are chosed"<<endl;
    while ((sym = chooseSymptom()) != SYMPTOMSNONE)
    {
        ill = ill | sym;
    }
    try
    {
        if (pat.getIllness() == ill)
        {
            int exp = doc.changeExperience(DIAGNOSISEXP);
            int rep = doc.changeReputation(DIAGNOSISREP);
            pat.discharge();
            cout<<"Congratulations! Patient will be treated."<<endl<<"You have +rep and +exp: "<<rep<<" "<<exp<<endl;
        }
        else throw 1;
    }
    catch (int x)
    {
        int t = pat.changeTrust(-KTRUST);
        int exp = doc.changeExperience(-DIAGNOSISEXP);
        int rep = doc.changeReputation(-DIAGNOSISREP);
        cout<<"Set diagnosis is wrong!"<<endl<<"Patient's trust is decreased: "<<t<<endl<<"You have -rep and -exp: "<<rep<<" "<<exp<<endl;
    }
}

