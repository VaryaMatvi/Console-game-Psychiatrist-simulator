#pragma once

#include "libs.h"
#include "person.h"
#include "patient.h"
#include "doctor.h"

#define THERAPYTRUST 10
#define TESTERRORTRUST -10
#define DIAGNOSISREP 10
#define DIAGNOSISEXP 10

#define FIRSTTRUST 30
#define SECONDTRUST 65
#define THIRDTRUST 95


using namespace std;

class Session
{
    Patient &pat;
    Doctor &doc;
public:
    Session(Doctor &d, Patient &p);
    void test();
    void quetions();
    void diagnosis(); //will throw exception
    void therapy();
};