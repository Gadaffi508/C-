#include <iostream>

#include "PointerClass/PointerWorkOne.h"

using namespace std;

PointerWorkOne* pointerWork;

int main(int argc, char* argv[])
{
    pointerWork = new PointerWorkOne();
    pointerWork->person->name = "Yusuf";
    pointerWork->person->age = 18;
    pointerWork->Start(pointerWork->person);
    cout << pointerWork->person->name << endl;
    cout << pointerWork->person->age << endl;
    return 0;
}
