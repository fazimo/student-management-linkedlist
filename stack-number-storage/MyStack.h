#pragma once
using namespace std;
#include <iostream>

class StackOfNumber
{
public:
	StackOfNumber(int);
	~StackOfNumber();
	void topData(int);
	int popData();
	void printFor();
private:
	bool isEmpty() {
		if (top == -1)
			return true;
		return false;
	}
	bool isFull() {
		if (top == head - 1)
			return true;
		return false;
	}
	int *data;
	int top;
	int head;

};

StackOfNumber::StackOfNumber(int n = 3)
{
	this->data = new int[n];
	head = n;
	top = -1;
}
void StackOfNumber::topData(int d) {
	if (isFull()) {
		cout << "OverFlow !! \n\n";
		return;
	}
	data[++top] = d;
}
int StackOfNumber::popData() {
	if (isEmpty()) {
		cout << "UnderFlow !! \n";
		return NULL;
	}
	return data[top--];
}

void StackOfNumber::printFor() {
	cout << "\n";
	for (int i = top; i >= 0; i--)
	{
		cout <<" "<< data[i] << " ,";
	}
	cout << "\n";
}
StackOfNumber::~StackOfNumber()
{
	delete[]data;
	head = -1;
	top = -1;
}