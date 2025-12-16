#include "pch.h"
#include "MyDynamicLib.h"

namespace MathLib {
	std::ostream& operator<<(std::ostream& out, Complex& c) {
		c.print();
		return out;
	}
}