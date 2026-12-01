#include "util.h"
void print(string text) {
	cout << text;
}

int* get_array(int size) {
	if (size <= 0) {
		return nullptr;
	}
	return new int[size];
}


void free_array(int* array) {
	if (array!=nullptr) {
		return;

		delete[] array;
	}
}

string convert(int* array, int size) {
	string s = "";
	for (int i = 0; i < size; i++)
	{
		s += to_string(*(array + i)) + " ";
	}


	return s;
}
void init_random(int* array, int size, int a, int b) {
	if (array == nullptr or size <= 0) {
		return;
	}
	if (a > b) {
		swap(a, b);
	}
	for (int i = 0; i < size; i++)
	{
		*(array + i) = rand() % (b - a + 1) + a;
	}


}

