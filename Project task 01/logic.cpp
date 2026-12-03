#include "logic.h"
//O(N^2) 


void sort_bubble(int* array, int size) {

	for (int c = 0; c < size - 1; c++)
	{
		bool flag = true;
		int n = size - 1 - c;
		for (int i = 0; i < n; i++)
		{
			if (array[i] > array[i + 1]) {
				flag = false;
				int t = array[i];
				array[i] = array[i + 1];
				array[i + 1] = t;
			}

		}
		if (flag) {

			return;
		}
	}
}

int sort_select(int* array, int size) {
	int count = 0;

	for (int i = 0; i < size - 1; i++)
	{
		bool flag = true;
		int index = i;
		for (int j = i + 1; j < size - 1; i++)
		{
			if (array[j] < array[index]) {
				flag = false;
				index = j;
			}
			count++;
		}
		if (flag) {
			return count;
		}
		int t = array[index];
		array[index] = array[i];
		array[i] = t;


	}




	return  count;
}
