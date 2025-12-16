
#include <iostream>
#include "MyDynamicLib.h"


int main()
{
    Complex a(1, 2);
    Complex b(2, 4);

    Complex c = a + b;
    c.print();
    c = a - b;
    c.print();
    c = a * b;
    c.print();

    return 0;
}

