#define _CRT_SECURE_NO_WARNINGS
#include "Complex.h"
#include <iostream>
#include <math.h>
#include <string>

Complex::Complex(double re, double im) {
	Re = re;
	Im = im;
}

Complex Complex::operator+ (const Complex &x) {
	Complex Res;
	Res.Re = Re + x.Re;
	Res.Im = Im + x.Im;
	return Res;
}

Complex Complex::operator- (const Complex& x) {
	Complex Res;
	Res.Re = Re - x.Re;
	Res.Im = Im - x.Im;
	return Res;
}

Complex Complex::operator* (const Complex& x) {
	Complex Res;
	double re = Re, im = Im;
	Res.Re = re * x.Re - im * x.Im;
	Res.Im = im * x.Re + re * x.Im;
	return Res;
}

Complex Complex::operator/ (const Complex& x) {
	Complex Res;
	if (x.Re == 0 && x.Im == 0) exit(1);
	double re = Re, im = Im;
	Res.Re = (re * x.Re + im * x.Im) / (pow(x.Re, 2) + pow(x.Im, 2));
	Res.Im = (im * x.Re - re * x.Im) / (pow(x.Re, 2) + pow(x.Im, 2));
	return Res;
}

Complex& Complex::operator+= (const Complex& x) {
	Re = Re + x.Re;
	Im = Im + x.Im;
	return *this;
}

Complex& Complex::operator-= (const Complex& x) {
	Re = Re - x.Re;
	Im = Im - x.Im;
	return *this;
}

Complex& Complex::operator*= (const Complex& x) {
	double re = Re, im = Im;
	Re = re * x.Re - im * x.Im;
	Im = im * x.Re + re * x.Im;
	return *this;
}

Complex& Complex::operator/= (const Complex& x) {
	if (x.Re == 0 && x.Im == 0) exit(1);
	double re = Re, im = Im;
	Re = (re * x.Re + im * x.Im) / (pow(x.Re, 2) + pow(x.Im, 2));
	Im = (im * x.Re - re * x.Im) / (pow(x.Re, 2) + pow(x.Im, 2));
	return *this;
}

bool Complex::operator==(const Complex& x) {
	return Re == x.Re && Im == x.Im;
}

bool Complex::operator!=(const Complex& x) {
	return Re != x.Re || Im != x.Im;
}

void Complex::Output() {
	if (Im > 0) std::cout << Re << "+" << Im << "i" << std::endl;
	else if (Im < 0) std::cout << Re << Im << "i" << std::endl;
	else std::cout << Re << std::endl;	
}

double Complex::mod() {
	return sqrt(pow(Re, 2) + pow(Im, 2));
}

void Complex::Input() {
	double re, im;
	std::cout << "Re: ";
	std::cin >> re;
	std::cout << "Im: ";
	std::cin >> im;
	Re = re;
	Im = im;
}

Complex Complex::operator -() {
	Complex Res;
	Res.Re = Re;
	Res.Im = -Im;
	return Res;
}

Complex::operator char*() {
	static char buf[100];
	std::string s = "(" + std::to_string(Re) + ", " + std::to_string(Im) + ")" + "\0";
	std::strcpy(buf, s.c_str());
	return buf;
}

ostream& operator << (ostream& r, const Complex& x) {
	r << x.Im << " " << x.Re << "i";
	return r;
}

istream& operator >> (istream& r, Complex& x) {
	cout << "Write Re part: ";
	r >> x.Re;
	cout << endl;
	cout << "Write Im part: ";
	r >> x.Im;
	return r;
}

bool Complex::operator < (Complex& x) {
	if (this->mod() < x.mod()) return true;
	return false;
}

bool Complex::operator > (Complex& x) {
	if (this->mod() > x.mod()) return true;
	return false;
}

Complex& Complex::operator= (const Complex& x) {
	if (this != &x) {
		Re = x.Re;
		Im = x.Im;
	}
	return *this;
}