#include "libs.h"
#include "patient.h"

using namespace std;

Patient::Patient(string name, int age, unsigned char illBitMask, int trustStart, int day): Person(name, age, day){
    illness = illBitMask;
    trust = trustStart;
};

Patient::Patient(string name, int age, char* notes, unsigned char illBitMask, int trustStart, int day): Person(name, age, notes, day){
    illness = illBitMask;
    trust = trustStart;
};

Patient::~Patient(){};

void Patient::describe() const{
    Person::describe(true);
    cout<<"Trust level: "<<trust<<endl;
    cout<<"Is discharged? "<<(bool) closed<<endl;
}

int Patient::changeTrust(int delta)
{
    trust += delta;
    return trust;
}

unsigned char Patient::getSymptom(unsigned char bitmask)
{
    return illness&bitmask;
}

unsigned char Patient::getIllness()
{
    return illness;
}

void Patient::discharge()
{
    closed = 1;
}

//prints name and trust
ostream& operator<< (ostream& out, const Patient &p)
{
    cout<<"Choosed patient: "<<p.getName()<<endl<<"Trust level: "<<p.getTrust()<<endl;
    return out;
}

int Patient::operator+(const Patient &p) const
{
    return (trust + p.getTrust()) / 2;
}
