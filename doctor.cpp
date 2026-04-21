#include "libs.h"
#include "doctor.h"

using namespace std;

Doctor::Doctor(string name, int age, int startExp, int startRep, int day): Person(name, age){
    experience = startExp;
    reputation = startRep;
};

Doctor::Doctor(string name, int age, char* notes, int startExp, int startRep, int day): Person(name, age, notes){
    experience = startExp;
    reputation = startRep;
};

Doctor::~Doctor(){};

void Doctor::describe() const{
    Person::describe(true);
    cout<<"Experience: "<<experience<<endl<<"Reputation: "<<reputation<<endl;
}

int Doctor::changeExperience(int exp)
{
    experience += exp;
    return experience;
}

int Doctor::changeReputation(int rep)
{
    reputation += rep;
    return reputation;
}