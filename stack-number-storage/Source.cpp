#include "MyStack.h"

int main() {
	cout << "\n\n";
	cout << "       " << "Numbers Stack          \n ";
	cout << "       " << "Enter  1 for TOP DATA          \n ";
	cout << "       " << "Enter  2 for POP DATA          \n ";
	cout << "       " << "Enter  3 for PRINT ALL DATA    \n ";
	cout << "       " << "Enter  4 for EXIT FROM PROG    \n ";
	StackOfNumber *list = new StackOfNumber();
	int key;
	int data;
	while (true)
	{
		cout << "\n ENTER YOUR KEY : (from 1 to 4)  ";
		cin >> key;
		if (key == 1)
		{
			cout << "Enter Your Data : ";
			cin >> data;
			list->topData(data);
			continue;
		}
		if (key == 2)
		{
			data = list->popData();
			if (data)
				cout << "Pop Data : " << data << endl;
			continue;
		}
		if (key == 3)
		{
			list->printFor();
			continue;
		}
		if (key == 4)
		{
			cout << "             " << "******GOOD BYE!******\n ";
			exit(0);
		}
		else
		{
			cout << "Invalid Key !!\n\n";
			continue;
		}
	}
}