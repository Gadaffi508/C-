#include "AreaCalculater.h"

#include <iostream>

using namespace std;

void AreaCalculater::Show()
{
    cout << "Enter H" << endl;
    cin >> x;

    cout << "Enter X" << endl;
    cin >> y;

    float result = x * y;

    cout << "Result : " << result << endl;
}
