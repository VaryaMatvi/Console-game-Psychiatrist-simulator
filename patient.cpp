#pragma once 

#include "libs.h"
#include "person.h"
#include "patient.h"

using namespace std;

#define KTRUST 10

Patient::Patient(string name, int age, unsigned char illBitMask, int trustStart, int day): Person(name, age, day){
    illness = illBitMask;
    trust = trustStart;
};

Patient::Patient(string name, int age, char* notes, unsigned char illBitMask, int trustStart, int day): Person(name, age, notes, day){
    illness = illBitMask;
    trust = trustStart;
};

Patient::~Patient(){};

void Patient::describe(){
    Person::describe(true);
    cout<<"Trust level: "<<trust<<endl;
}

//to do: add doctors -rep
void Patient::setDiagnosis(unsigned char suposedIllness)
{
    try{
        if (suposedIllness != illness) throw 1;
        cout<<"Set diagnosis is right!"<<endl;
        closed = 1;
    }
    catch (int x)
    {
        cout<<"Set diagnosis is wrong!"<<endl;
        trust -= KTRUST;
    }
}