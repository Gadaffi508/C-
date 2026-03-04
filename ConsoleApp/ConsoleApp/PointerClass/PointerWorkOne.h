#pragma once

#include <string>
using namespace std;

class PointerWorkOne
{
public:
    struct Person
    {
        string name;
        int age;
    };

    Person* person;

    PointerWorkOne()
    {
        person = new Person();
    }

    void Start(Person* person);
};
