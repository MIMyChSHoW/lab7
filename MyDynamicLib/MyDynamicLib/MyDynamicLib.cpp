#include "pch.h"
#include "MyDynamicLib.h"

void hello() {
	std::cout << "Hello" << std::endl;
}

std::ostream& operator<<(std::ostream& out, Complex& c) {
	c.print();
	return out;
}