#include <iostream>
#include "ArrayTemplate.h"
#include "String.h"
#include "Complex.h"


int main()
{
	//String s1("abrak");
	//String s2("abraz");
	//String s3("private!");
	//String mas[] = {s3, s2, s1};
	//String same[] = {s2, s3, s1};
	//Array<String> str(mas, 3);
	//Array<String> str2(same, 3);
	//cout << str << endl;
	//cout << "Is sorted: " << str.isSorted() << endl;
	//if (str == str2) cout << "eq" << endl;
	//str.Sort();
	//cout << str << endl;

	Complex c1(2, -2);
	Complex c2(-7, 10);
	Complex c3(5, 25);
	Complex mas1[] = {c2, c3, c1};
	Complex mas2[] = {c3, c2, c1};
	Array<Complex> com(mas1, 3);
	Array<Complex> moc(mas2, 3);
	cout << com << endl;
	cout << moc << endl;
	cout << "com is sorted: " << com.isSorted() << endl;
	cout << "moc is sorted: " << moc.isSorted() << endl;
	if (com == moc) cout << "success" << endl;
	com.Sort();
	cout << com << endl;
	moc.Sort();
	cout << moc << endl;
	
	int ms[] = {1, 2, 6, 4};
	Array<int> I(ms, 4);
	cout << I << endl;
	cout << I.isSorted();
}

