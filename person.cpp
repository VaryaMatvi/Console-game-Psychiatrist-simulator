#include "libs.h"
#include "person.h"

using namespace std;

int Person::count = 0;

Person::Person(string playerName, int playerAge, int playerDay){
    name = playerName;
    age = playerAge;
    day = playerDay;
    count++;
    notes = nullptr;
    cout<<"Создан персонаж"<<endl;
};

Person::Person(string playerName, int playerAge, char*playerNotes, int playerDay){
    notes = new char[strlen(playerNotes+1)];
    strcpy(notes, playerNotes);

    name = playerName;
    age = playerAge;
    day = playerDay;
    count++;
    cout<<"Создан персонаж"<<endl;
};

Person::Person(const Person& playerPerson)
{
    name = playerPerson.name;
    age = playerPerson.age;
    day = playerPerson.day;
    if (playerPerson.notes) 
    {
        notes = new char[strlen(playerPerson.notes+1)];
        strcpy(notes, playerPerson.notes);
    }
    count++;
    cout<<"Создана копия персонажа"<<endl;
}

Person::~Person()
{
    delete []notes;
    count--;
}

//prints general information
void Person::describe(bool isGen)
{
    try{
        if (isGen)
        {
            cout<<"Name: "<<name<<endl<<"Age: "<<age<<endl<<"Current day: "<<day<<endl<<"General persons: "<<count<<endl<<"Notes: "<<notes<<endl;
        }
        else throw invalid_argument("Invalid arg");
    }
    catch (invalid_argument){cout<<"Don't input zero arg"<<endl;}
};

int Person::getCount()
{
    return count;
}

//day++
int Person::operator ++()
{
    return day++;
}

//++day
int Person::operator ++(int a)
{
    return ++day;
}