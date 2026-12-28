#pragma once
#include <iostream>

using namespace std;

class Complex
{
    double Re, Im;
public:
    Complex(double Re = 0, double Im = 0);
    void Output();
    void Input(); //Нарушение инкапсуляции! Сеттер
    double mod();

    Complex operator +(const Complex&);
    Complex operator -(const Complex&);
    Complex operator *(const Complex&);
    Complex operator /(const Complex&);

    Complex& operator +=(const Complex&);
    Complex& operator -=(const Complex&);
    Complex& operator *=(const Complex&);
    Complex& operator /=(const Complex&);
    Complex& operator = (const Complex&);

    Complex operator -();

    operator char* ();

    bool operator < (Complex&);
    bool operator > (Complex&);
    bool operator ==(const Complex&);
    bool operator !=(const Complex&);

    friend ostream& operator << (ostream&, const Complex&);
    friend istream& operator >> (istream&, Complex&);
};

