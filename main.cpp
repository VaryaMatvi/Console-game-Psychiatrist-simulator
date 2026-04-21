#include "libs.h"
#include "doctor.h"
#include "patient.h"
#include "session.h"
#include "graphics.h"

using namespace std;

#define PERSONS 4
#define DAYPATIENTS 3

//notes for savings?
void createUserCharacter(string &name, int &age)
{
    cout<<"What's your name?"<<endl;
    cin>>name;
    cout<<"Input your age"<<endl;
    cin>>age;
}

//returns index of the chosen patient in vector
void printPatients(const vector <Patient>& patients)
{
    cout<<"Who will be your patient?"<<endl;
    for (int i=1; i<=patients.size(); i++)
    {
        cout<<i<<". "<<patients[i-1].getName()<<endl;
    }
}

void updateDay(vector <Patient>& patients)
{
    for (int i=0; i<patients.size(); i++)
    {
        patients[i]++;
    } 
}

void printActions()
{
    cout<<"What will you use?"<<endl<<"1. Therapy"<<endl<<"2. Quetions"<<endl<<"3. Test"<<endl<<"4. Diagnosis"<<endl;
}

//gameloop
int main()
{
    //start screen
    SplashScreen splash;
    splash.show();

    //users character
    string username;
    int userage;
    splash.clearScreen();
    createUserCharacter(username, userage);
    Doctor userDoc(username, userage, 0, 0);
    splash.setArt(ArtType::DoctorFace);
    splash.show(false, false);
    userDoc.describe();
    splash.waitForKey();

    //load patients
    splash.clearScreen();
    string names[PERSONS] = {"Evgraph", "Sofia", "Lisa", "Astra"};
    int ages[PERSONS] = {63, 20, 20, 7};
    int trusts[PERSONS] = {10, 50, 50, 80};
    unsigned char ills[PERSONS] = {DELUSIONS|INSOMNIA|OBSESSION, ANXIETY|HALLUCINATIONS, ANXIETY|OBSESSION|MANIA|DELUSIONS, DEPRESSION|MANIA};
    vector <Patient> patients;
    patients.reserve(PERSONS);
    for (int i=0; i<PERSONS; i++)
    {
        patients.emplace_back(names[i], ages[i], ills[i], trusts[i]);
        patients[i].describe();
        cout<<endl;
    }
    splash.waitForKey();

    //gameloop
    while (++userDoc < 7)
    {
        splash.clearScreen();
        cout<<"Day "<<userDoc.getDay()<<endl;
        cout<<"Your patients:"<<endl;
        for (int i=0; i<PERSONS; i++)
        {
            patients[i].describe();
            cout<<endl;
        }
        splash.waitForKey();

        for (int i=0; i<DAYPATIENTS; i++)
        {
            splash.clearScreen();
            printPatients(patients);
            int n;
            cin>>n;
            n--;

            cout<<"Choosed patient: "<<patients[n].getName()<<endl<<"Trust level: "<<patients[n].getTrust()<<endl;
            

            Session session(userDoc, patients[n]);
            cout<<"Session started"<<endl;
            printActions();
            cin>>n;
            switch (n)
            {
                case 1: {cout<<"Choosed therapy"<<endl; session.therapy(); break;}
                case 2: {cout<<"Choosed quetions"<<endl; session.quetions(); break;}
                case 3: {cout<<"Choosed test"<<endl; session.test(); break;}
                case 4: {cout<<"Choosed diagnosis"<<endl; session.diagnosis(); break;}
            }
            splash.waitForKey();
            splash.waitForKey();
        }
        splash.clearScreen();
        cout<<"The day is ended"<<endl;
        updateDay(patients);
        splash.waitForKey();
    }

}