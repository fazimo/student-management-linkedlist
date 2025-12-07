#include "QueueNumber.h"

int main() {
	cout << "       " << "Enter  1 for ENQUEUE DATA\n";
	cout << "       " << "Enter  2 for DEQUEUE DATA\n";
	cout << "       " << "Enter  3 for PRINT ALL DATA\n";
	cout << "       " << "Enter  4 for EXIT FROM PROG\n";
	QueueOfNumbers *list = new QueueOfNumbers();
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
			list->EnQueue(data);
			continue;
		}
		if (key == 2)
		{

			data = list->DeQueue();
			if (data)
				cout << "DeQueue Data : " << data << endl;
			continue;
		}
		if (key == 3)
		{
			list->printFor();
			continue;
		}
		if (key == 4)
		{
			cout << "             " << "******  GOOD BYE! ****** \n ";
			exit(0);
		}
		else
		{
			cout << "Invalid Key !!\n\n";
			continue;
		}
	}
}