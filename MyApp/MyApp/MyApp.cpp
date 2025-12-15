
#include <iostream>
#include "MyStaticLib.h"
//#include "MyDynamicLib.h"


int main()
{
    Complex a(1, 2);
    Complex b(2, 3);

    std::cout << a; std::cout << b << std::endl;


    Complex c = a + b;
    std::cout << "\na + b: " << std::endl;
    std::cout << c << std::endl;
    c = a - b;
    std::cout << "\na - b: " << std::endl;
    std::cout << c << std::endl;
    c = a * b;
    std::cout << "\na * b: " << std::endl;
    std::cout << c << std::endl;

    return 0;
}

