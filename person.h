#pragma once

#include "libs.h"

using namespace std;

class Person
{
    string name;
    char *notes;
    int age;
    int day;
    int static count;
public:
    Person(string, int, int day=0);
    Person(string, int, char*, int day=0);
    Person(const Person&);
    virtual ~Person();
    //virtual void describe() = 0;
    void describe(bool); //general info, throws exception
    static int getCount();

    int operator ++ (); //++day
    int operator ++ (int); //day++
    
};