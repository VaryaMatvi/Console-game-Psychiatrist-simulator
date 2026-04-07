#pragma once

#include "libs.h"
#include "person.h"
#include "symptoms.h"

using namespace std;

class Doctor;

class Patient: public Person{
    unsigned char illness;
    int trust;
    int closed=0;
public:
    Patient(string name, int age, unsigned char illBitMask, int startTrust, int day=0);
    Patient(string name, int age, char* notes, unsigned char illBitMask, int startTrust, int day=0);
    ~Patient();
    void describe();
    void setDiagnosis(unsigned char); //will throw exception
};