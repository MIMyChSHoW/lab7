
#include <iostream>
#include "MyDynamicLib.h"
#include "MyStaticLib.h"

//using namespace MathLib;

int main()
{
    MathLib::Complex a(1, 2);
    MathLib::Complex b(2, 4);

    MathLib::Complex c = a + b;
    c.print();
    c = a - b;
    c.print();
    c = a * b;
    c.print();

    return 0;
}

