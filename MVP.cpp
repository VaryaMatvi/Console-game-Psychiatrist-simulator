#include "libs.h"
#include "doctor.h"
#include "patient.h"
#include "session.h"
#include "graphics.h"

using namespace std;

int main()
{
    //1. указатель в private
    char note[] = "Talks with flowers";
    Patient pat1("Vasya", 29, DEPRESSION|DELUSIONS, 40), pat2("Lera", 15, note, DELUSIONS|HALLUCINATIONS|MANIA, 15);
    Doctor d1("Varya", 20);
    Person &p1 = d1, &p2 = pat1, &p3 = pat2;
    p2.describe();
    cout<<endl;
    p3.describe();
    cout<<endl;

    //2-3. Перегруженные операции
    ++p2;
    cout<<"Day: "<<p2.getDay()<<endl;
    p2++;
    cout<<"Day: "<<p2.getDay()<<endl;
    cout<<pat1;
    cout<<"AVG trust: "<<(pat1+pat2)<<endl<<endl; //avg trust

    //4. Виртуальная, перекрытая, перегруженная функция
    p1.describe(1);
    cout<<endl;
    p1.describe();
    cout<<endl;
    p2.describe();
    cout<<endl;

    //5. Static функция
    cout<<"Persons: "<<d1.getCount()<<endl;

    //6. Try except
    p1.describe(0);
}