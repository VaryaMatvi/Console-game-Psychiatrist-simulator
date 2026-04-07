#pragma once

#include "libs.h"
#include "person.h"

using namespace std;

class Doctor: public Person{
    int experience;
    int reputation;
public:
    Doctor(string name, int age, int startExp, int startRep, int day=0);
    Doctor(string name, int age, char* notes, int startExp, int startRep, int day=0);
    ~Doctor();
    void describe();
};