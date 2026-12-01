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
