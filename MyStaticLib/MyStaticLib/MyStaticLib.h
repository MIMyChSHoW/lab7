#pragma once

#include <math.h>
#include <iostream>

void hello();

struct c_num {
public:
	int vesh;
	int mnim;

	c_num(int v, int m): vesh(v), mnim(m) {}
};

c_num summ(c_num c1, c_num c2);
c_num razn(c_num c1, c_num c2);
c_num umnoj(c_num c1, c_num c2);
double module(c_num c);