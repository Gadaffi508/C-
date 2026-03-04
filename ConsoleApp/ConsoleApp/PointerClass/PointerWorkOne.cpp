#include "PointerWorkOne.h"

#include <iostream>

using namespace std;

void PointerWorkOne::Start(Person* _person)
{
    _person->name = "Yusuf";
    _person->age = 18;
}
