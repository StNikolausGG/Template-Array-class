#pragma once
#include <iostream>
using namespace std;

class String
{
	char* str; // указатель на строку
	int len; // длина строки
public:
	String(int k = 0); // конструктор выделяет память под строку длины k и
	// заносит в нее пустую строку
	String(const char*); // конструктор создает объект по заданной строке
	String(const String&); // конструктор копирования
	String(String&&) noexcept; // конструктор для перемещения
	~String(); //деструктор
	int strLength(); // метод возвращает длину строки
	String& operator = (const String&); // операция присваивания
	String& operator = (String&&) noexcept; // операция присваивания по перемещению
	char& operator [] (int);
	bool operator < (const String&);
	bool operator > (const String&);
	bool operator == (const String&); // сравнение строк на равенство
	bool operator != (const String&); // сравнение строк на неравенство
	String operator + (const String&); // конкатенация строк, результат заносится в новый объект
	String& operator += (const String&);// конкатенация строк, результат заносится в первый объект
	friend istream& operator >> (istream&, String&);
	friend ostream& operator << (ostream&, const String&);
	int BMSearch(const String&);
};

