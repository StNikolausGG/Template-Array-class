#include "String.h"
#include <iostream>
#include <string>

using namespace std;

String::String(int k) {
	if (k < 0) k = 0;
	str = new char[k + 1];
	len = 0;
	str[0] = '\0';
}

String::String(const char* ptr) {
	if (!ptr) {
		len = 0;
		str = new char[1];
		str[0] = '\0';
		return;
	}
	len = strlen(ptr);
	str = new char[len+1];
    strcpy_s(str, len+1, ptr);
}

String::String(const String& x) {
	len = x.len;
	str = new char[len+1];
	strcpy_s(str, len+1, x.str);
}

String::String (String&& x) noexcept {
	str = x.str;
	len = x.len;
	x.str = nullptr;
	x.len = 0;
}

String::~String() {
	if (str) delete[]str; str = nullptr;
}

int String::strLength() {
	return len;
}

String& String::operator= (const String& x) {
	if (&x != this) {
		delete [] str;
		len = x.len;
		str = new char[len+1];
		strcpy_s(str, len+1, x.str);
	}
	return *this;
}

String& String::operator= (String&& x) noexcept {
	if (&x != this) {
		delete [] str;
		str = x.str;
		len = x.len;
		x.str = nullptr;
		x.len = 0;
	}
	return *this;
}

bool String::operator== (const String& x) {
	if (len != x.len) return false;
	for (int i = 0; i < len; i++) {
		if (str[i] != x.str[i]) return false;
	}
	return true;
}

bool String::operator!= (const String& x) {
	if (len != x.len) return true;
	for (int i = 0; i < len; i++) {
		if (str[i] != x.str[i]) return true;
	}
	return false;
}

bool String::operator < (const String& x) {
	int j = 0;
	if (len < x.len) j = len;
	else j = x.len;
	int i = 0;
	while (str[i] == x.str[i] && i < j) {
		i++;
	}
	if (i == j && len < x.len) return true; 
	if (i == j || str[i] >= x.str[i]) return false;
	return true;
}

bool String::operator > (const String& x) {
	int j = 0;
	if (len < x.len) j = len;
	else j = x.len;
	int i = 0;
	while (str[i] == x.str[i] && i < j) {
		i++;
	}
	if (i == j && len > x.len) return true;
	if (i == j || str[i] <= x.str[i]) return false;
	return true;
}

char& String::operator[] (int x) {
	if (x < 0 || x >= len) x = 0;
	return str[x];
}

String String::operator+ (const String& x) {
	String z(len+x.len);
	z.len = len + x.len;
	strcpy_s(z.str, z.len+1, str);
	strcat_s(z.str, z.len+1, x.str);
	return z;
}

String& String::operator +=(const String& x)
{
	len = len + x.len;
	char* t = new char[len + 1];
	strcpy_s(t, len + 1, str);
	strcat_s(t, len + 1, x.str);
	delete[] str;
	str = t;
	t = nullptr;
	return *this;
}

istream& operator >> (istream& r, String& x) {
	char buf[256];
	cout << "\nВведите строку: ";
	gets_s(buf, 256);
	String q(buf);
	x = q;
	return r;
}

ostream& operator << (ostream& r, const String& x) {
	r << x.str;
	return r;
}



int String::BMSearch(const String& p) {
	if (p.len > len || p.len == 0) return -1;
	int m = p.len; //длина образца
	int n = len; //длина текста
	int T[256];

	for (int i = 0; i < 256; i++) {
		T[i] = m;
	}

	for (int i = 0; i < m - 1; i++) {
		T[(unsigned char)p.str[i]] = m - i - 1;
	}

	int i = m - 1;
	while (i < n) {
		int k = i, j = m - 1;
		while (j >= 0 && str[k] == p.str[j]) {
			j--;
			k--;
		}
		if (j < 0) return i - m + 1;
		i += T[(unsigned char)str[i]];
	}
	return -1;
}






