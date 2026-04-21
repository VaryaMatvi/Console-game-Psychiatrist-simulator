#pragma once

#include "libs.h"
#include "person.h"

#define DIAGNOSISREP 10
#define DIAGNOSISEXP 10

using namespace std;

class Doctor: public Person{
    int experience;
    int reputation;
    int day;
public:
    Doctor(string name, int age, int startExp=0, int startRep=0, int day=0);
    Doctor(string name, int age, char* notes, int startExp=0, int startRep=0, int day=0);
    ~Doctor();
    void describe() const;
    int changeExperience(int exp);
    int changeReputation(int rep);
};