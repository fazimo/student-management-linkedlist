#include <iostream>
#include <string>

using namespace std;

void insertionSort(int *arr, int n) {
	int k, i, key;
	for (k = 1; k < n; k++)
	{
		key = arr[k];
		i = k - 1;
		while (i >= 0 && arr[i] >= key)
		{
			arr[i + 1] = arr[i];
			i--;
		}
		arr[i + 1] = key;
	}
}

int main() {

	int sizeOfArray;
	cout << "enter your array size : ";
	cin >> sizeOfArray;

	int *arrayOfData = new int[sizeOfArray];
	for (int i = 0; i < sizeOfArray; i++)
	{
		cout << "enter index " << i << " : ";
		cin >> arrayOfData[i];
	}

	insertionSort(arrayOfData,sizeOfArray);

	cout << "\n\n ( ";
	for (int i = 0; i < sizeOfArray; i++)
		cout << " [ " << arrayOfData[i] << " ] ";
	cout << " ) \n\n";

	return 0;
}