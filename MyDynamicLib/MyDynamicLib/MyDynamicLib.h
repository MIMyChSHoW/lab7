#pragma once

#include "MyStaticLib.h"
#include <iostream>

#ifndef MYDYNAMICLIB_H
#define MYDYNAMICLIB_H

namespace MathLib {
	__declspec(dllexport) class Complex {
		c_num c;
		double modul;

	public:
		Complex() : c(0, 0), modul(0) {}

		Complex(c_num c1) : c(c1) {
			modul = module(c);
		}

		Complex(int v, int m) : c(v, m) {
			modul = module(c);
		}

		c_num get_c() {
			return c;
		}
		int get_vesh() {
			return c.vesh;
		}
		int get_mnim() {
			return c.mnim;
		}
		double get_modul() {
			return modul;
		}
		void set_vesh(int a) {
			c.vesh = a;
			modul = module(c);
		}
		void set_mnim(int b) {
			c.mnim = b;
			modul = module(c);
		}

		void print() const {
			std::cout << "Complex: " << c.vesh << " + " << c.mnim << "i" << std::endl;
			std::cout << "Module: " << modul << std::endl;
		}

		Complex operator+(Complex& c2) {
			Complex res(summ(c, c2.get_c()));
			return res;
		}
		Complex operator-(Complex& c2) {
			Complex res(razn(c, c2.get_c()));
			return res;
		}
		Complex operator*(Complex& c2) {
			Complex res(umnoj(c, c2.get_c()));
			return res;
		}
	};

	__declspec(dllexport) std::ostream& operator<<(std::ostream&, Complex&);
}
#endif 