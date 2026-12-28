#pragma once
#include <iostream>

using namespace std;

template <class T> class Array {
	T* arr;
	int length;
	void Hoar(int l, int r);
public:
	Array(int len = 1);
	Array(T*, int); // конструктор по массиву
	Array(const Array <T>&);
	~Array();
	Array <T>& operator = (const Array <T>&);
	T& operator [](int);

	bool isSorted(); // проверка на упорядоченность по неубыванию
	bool operator == (Array <T>&); // равенство элементов массивов (но не порядка)

	void Sort(); // любая сортировка массива по неубыванию
	template <class T1> friend istream& operator >> (istream&, Array <T1>&);
	template <class T1> friend ostream& operator << (ostream&, const Array <T1>&);
};

template <class T> Array<T>::Array(int len) {
	if (len <= 0) len = 1;
	arr = new T[len];
	length = len;
	for (int i = 0; i < length; i++) {
		arr[i] = T();
	}
}

template <class T> Array<T>::Array(T* mas, int len) {
	if (len <= 0) len = 1;
	arr = new T[len];
	length = len;
	if (mas) {
		for (int i = 0; i < length; i++) {
			arr[i] = mas[i];
		}
	}
	else {
		for (int i = 0; i < length; i++) {
			arr[i] = T();
		}
	}
}

template <class T> Array<T>::Array(const Array <T>& mas) {
	arr = new T[mas.length];
	length = mas.length;
	for (int i = 0; i < length; i++) {
		arr[i] = mas[i];
	}
}

template <class T> Array<T>::~Array() {
	delete[] arr;
	arr = nullptr;
	length = 0;
}

template <class T> Array <T>& Array<T>::operator = (const Array <T>& mas) {
	if (this != &mas) {
		delete[] arr;
		arr = new T[mas.length];
		length = mas.length;
		for (int i = 0; i < length; i++) {
			arr[i] = mas.arr[i];
		}
	}
	return *this;
}

template <class T> T& Array<T>::operator[] (int k) {
	if (k < 0 || k >= length) k = 0;
	return arr[k];
}

template <class T> bool Array<T>::isSorted() {
	for (int i = 1; i < length; i++) {
		if (arr[i] < arr[i - 1]) return false;
	}
	return true;
}

template <class T> bool Array<T>::operator == (Array <T>& mas) {
	if (length != mas.length) return false;
	bool* assoc = new bool[mas.length] {0};
	int j = 0;
	for (int i = 0; i < length; i++) {
		for (j = 0; j < mas.length; j++) {
			if (arr[i] == mas.arr[j] && !assoc[j]) {
				assoc[j] = true;
				break;
			}
		}
		if (j == mas.length) {
			delete[] assoc;
			assoc = nullptr;
			return false;
		}
	}
	delete[] assoc;
	assoc = nullptr;
	return true;
}

template <class T> void Array<T>::Sort() {
	Hoar(0, length - 1);
}

template <class T> void Array<T>::Hoar(int l, int r) {
	if (l >= r) return;
	int i = l, j = r;
	T x = arr[(l + r) / 2];
	while (i <= j) {
		while (arr[i] < x) i++;
		while (arr[j] > x) j--;
		if (i <= j) {
			T temp = arr[i];
			arr[i] = arr[j];
			arr[j] = temp;
			i++;
			j--;
		}
	}
	Hoar(l, j);
	Hoar(i, r);
}

template <class T1> istream& operator >> (istream& r, Array <T1>& mas) {
	cout << "Write a new len of arr: ";
	cout << endl;
	int len;
	cin >> len;
	if (len <= 0) len = 1;
	delete[] mas.arr;
	mas.arr = new T1[len];
	mas.length = len;
	cout << "Write elements: ";
	for (int i = 0; i < mas.length; i++) {
		r >> mas.arr[i];
	}

	return r;
}

template <class T1> ostream& operator<< (ostream& r, const Array <T1>& mas) {
	for (int i = 0; i < mas.length; i++) {
		r << mas.arr[i];
		if (i == mas.length - 1) r << ". " << endl;
		else r << ", ";
	}
	return r;
}
