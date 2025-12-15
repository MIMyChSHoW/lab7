#pragma once

#include <math.h>
#include <iostream>

void hello();

class Complex {
	int vesh;
	int mnim;
	double modul;

public:
	Complex() : vesh(0), mnim(0), modul(0) {}

	Complex(int v, int m) : vesh(v), mnim(m) {
		modul = sqrt(vesh * vesh + mnim * mnim);
	}

	int get_vesh() const {
		return vesh;
	}
	int get_mnim() const {
		return mnim;
	}
	double get_modul() const {
		return modul;
	}
	void set_vesh(int a) {
		vesh = a;
		modul = sqrt(vesh * vesh + mnim * mnim);
	}
	void set_mnim(int b) {
		vesh = b;
		modul = sqrt(vesh * vesh + mnim * mnim);
	}

	void print() const {
		std::cout << "Complex: " << vesh << " + " << mnim << "i" << std::endl;
		std::cout << "Module: " << modul << std::endl;
	}

	Complex summ(Complex& c) {
		int a = (vesh + c.get_vesh());
		int b = (mnim + c.get_mnim());
		Complex res(a, b);
		return res;
	}
	Complex razn(Complex& c) {
		int a = (vesh - c.get_vesh());
		int b = (mnim - c.get_mnim());
		Complex res(a, b);
		return res;
	}
	Complex umnoj(Complex& c) {
		int a = vesh * c.get_vesh() - mnim * c.get_mnim();
		int b = vesh * c.get_mnim() + mnim * c.get_vesh();
		Complex res(a, b);
		return res;
	}

	Complex operator+(Complex& c) {
		int a = vesh + c.get_vesh();
		int b = mnim + c.get_mnim();
		Complex res(a, b);
		return res;
	}
	Complex operator-(Complex& c) {
		int a = vesh - c.get_vesh();
		int b = mnim - c.get_mnim();
		Complex res(a, b);
		return res;
	}
	Complex operator*(Complex& c) {
		int a = vesh * c.get_vesh() - mnim * c.get_mnim();
		int b = vesh * c.get_mnim() + mnim * c.get_vesh();
		Complex res(a, b);
		return res;
	}
};

std::ostream& operator<<(std::ostream&, Complex&);