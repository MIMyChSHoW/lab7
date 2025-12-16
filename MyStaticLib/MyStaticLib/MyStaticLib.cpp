#include "pch.h"
#include "framework.h"
#include "MyStaticLib.h"

void hello() {
	std::cout << "Hello" << std::endl;
}

c_num summ(c_num c1, c_num c2) {
	int a = (c1.vesh + c2.vesh);
	int b = (c1.mnim + c2.mnim);
	c_num res(a, b);
	return res;
}
c_num razn(c_num c1, c_num c2) {
	int a = (c1.vesh - c2.vesh);
	int b = (c1.mnim - c2.mnim);
	c_num res(a, b);
	return res;
}
c_num umnoj(c_num c1, c_num c2) {
	int a = c1.vesh * c2.vesh - c1.mnim * c2.mnim;
	int b = c1.vesh * c2.mnim + c1.mnim * c2.vesh;
	c_num res(a, b);
	return res;
}
double module(c_num c) {
	return sqrt(c.vesh * c.vesh + c.mnim * c.mnim);
}
