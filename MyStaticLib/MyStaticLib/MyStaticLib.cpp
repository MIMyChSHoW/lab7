#include "pch.h"
#include "framework.h"
#include "MyStaticLib.h"

void hello() {
	std::cout << "Hello" << std::endl;
}

std::ostream& operator<<(std::ostream& out, Complex& c) {
	c.print();
	return out;
}
