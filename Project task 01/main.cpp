#include "util.h"
#include "logic.h"
int main() {
	int size = 10;
	int array[]{ 1,2,3,4,5,6,7,8,9,10};
	/*do {
		system("cls");
		cout << "Input size of array:";
		cin >> size;
	} while (size <= 0);*/

	/*int* array = get_array(size);*/

	/*init_random(array, size, -50, 50);*/

	int count = sort_select(array, size);
	print("Before array:\n " + convert(array, size)); 

	print("\nAfter array:\n " + convert(array, size));

	/*free_array(array);*/
	print("\ncount: " + to_string(count));
	return 0;
}


