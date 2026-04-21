#pragma once

#include "libs.h"
#include "person.h"
#include "symptoms.h"

#define KTRUST 10

using namespace std;

class Doctor;

class Patient: public Person{
    unsigned char illness;
    unsigned char openedSymptoms = SYMPTOMSNONE;
    int trust;
    int closed=0;
public:
    Patient(string name, int age, unsigned char illBitMask, int startTrust, int day=0);
    Patient(string name, int age, char* notes, unsigned char illBitMask, int startTrust, int day=0);
    ~Patient();
    void describe() const;
    int getTrust() const{return trust;}
    int changeTrust(int delta); //returns cur trust
    unsigned char getSymptom(unsigned char bitmask);
    unsigned char getIllness();
    void discharge();
    int operator+ (const Patient &p) const; //avg trust for two patients
};

ostream& operator<<(ostream& out, const Patient &p);