#pragma once
using namespace std;
#include <iostream>
class QueueOfNumbers
{
private:
	bool isEmpty() {
		if (front == -1)
			return true;
		return false;
	}
	bool isFull() {
		if (front == (end + 1) % head)
			return true;
		return false;
	}

	int *data;
	int end;
	int front;
	int head;
public:
	QueueOfNumbers(int);
	~QueueOfNumbers();
	void EnQueue(int);
	int DeQueue();
	void printFor();
};

QueueOfNumbers::QueueOfNumbers(int n = 3)
{
	this->data = new int[n];
	head = n;
	end = -1;
	front = -1;
}
void QueueOfNumbers::EnQueue(int d) {
	if (isFull()) {
		cout << "OverFlow !! \n\n";
		return;
	}
	if (isEmpty())
	{
		data[++end] = d;
		front++;
	}
	else
	{
		end = (end + 1) % head;
		data[end] = d;
	}
}
int QueueOfNumbers::DeQueue() {
	int temp;
	if (isEmpty()) {
		cout << "UnderFlow !! \n";
		return NULL;
	}
	else
	{
		temp = data[front];
		if (front == end)
		{
			front = -1; end = -1;
		}
		else
		{
			front = (front + 1) % head;
		}
	}
	return temp;
}
void QueueOfNumbers::printFor() {
	cout << "\n";
	int temp;
	int i = front;
	while (true)
	{
		temp = data[i];
		if (i == end)
		{
			cout << temp << " , ";
			break;
		}
		else
		{
			cout << temp << " , ";
			i = (i + 1) % head;
		}
	}
	cout << "\n";
}
QueueOfNumbers::~QueueOfNumbers()
{
	delete[]data;
	head = -1;
	end = -1;
	front = -1;
}