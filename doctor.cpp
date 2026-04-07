#include "libs.h"
#include "person.h"
#include "doctor.h"

using namespace std;

Doctor::Doctor(string name, int age, int startExp, int startRep, int day): Person(name, age, day){
    experience = startExp;
    reputation = startRep;
};

Doctor::Doctor(string name, int age, char* notes, int startExp, int startRep, int day): Person(name, age, notes, day){
    experience = startExp;
    reputation = startRep;
};

Doctor::~Doctor(){};

void Doctor::describe(){
    Person::describe(true);
    cout<<"Experience: "<<experience<<endl<<"Reputation: "<<reputation<<endl;
}