#include <iostream>

#include "Circle.h"

using namespace std;

void Circle::ShowArea() const
{
    cout << "Square of circle: " << 3.14159 * m_value1 * m_value2 << endl;
}
void Circle::PrintFile()
{
    cout << "Circle PrintFile\n" << endl;
}

void Circle::PrintConsole()
{
    cout << "Circle PrintConsole\n" << endl;
}