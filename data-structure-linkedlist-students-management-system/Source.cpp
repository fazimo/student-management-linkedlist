#include <iostream>
#include <string>
using namespace std;

class node
{
public:
	node(string x, long int ID, int age) {
		this->ID = ID;
		this->age = age;
		this->name = x;
	}
	int age;
	long int ID;
	string name;
	node *right = NULL;
	node *left = NULL;
};

void insert(node **tree, string name, long int id, int age);

node *search(node*tree, long int id);

void print(node *tree);

void remove(node *tree);

int main()
{
	node *root = NULL;
	cout << "\t\t *** Students Management System (Linked List) *** " << endl;
	cout << "\t\t *** enter  1 to insert student *** " << endl;
	cout << "\t\t *** enter  2 to search student *** " << endl;
	cout << "\t\t *** enter  3 to print students *** " << endl;
	cout << "\t\t *** enter  4 to exit the program *** " << endl;
	int key;
	long int ID;
	int age;
	string name;
	while (true)
	{
		cout << "Enter a key:";
		cin >> key;
		if (key==1)
		{
			cout << "enter student id:";
			cin >> ID;
			cout << "enter student name:";
			cin >> name;
			cout << "enter student age:";
			cin >> age;
			insert(&root, name, ID, age);
		}
		else if (key==2)
		{
			long int k;
			cout << "Enter an ID:";
			cin >> k;
			node *temp = search(root, k);
			if (temp!=NULL)
			{
				cout << "Name:" << temp->name << endl;
				cout << "Age:" << temp->age << endl;
				cout << "ID:" << temp->ID << endl;
			}
			else
			{
				cout << "NOT FOUND!!!" << endl;
			}
		}
		else if (key==3)
		{
			print(root);
		}
		else if (key == 4)
		{
			remove(root);
			exit(0);
		}
	}
}

void insert(node **tree, string name, long int id, int age) {
	node *p = *tree;
	node *t = new node(name, id, age);
	if (*tree == NULL) { *tree = t; return; }
	while (p != NULL)
	{
		if (id < p->ID)
			if (p->left != NULL)
				p = p->left;
			else
			{
				p->left = t;
				break;
			}
		else
			if (p->right != NULL)
				p = p->right;
			else
			{
				p->right = t;
				break;
			}
	}
}

node *search(node*tree, long int id) {
	node *p = tree;
	while (p != NULL)
	{
		if (id < p->ID)
			p = p->left;
		else if (id > p->ID)
			p = p->right;
		else
			return p;
	}
	return NULL;
}

void print(node *tree) {
	if (tree)
	{
		print(tree->left);
		cout << "Name:" << tree->name << endl;
		cout << "ID:" << tree->ID << endl;
		cout << "Age:" << tree->age << endl;
		print(tree->right);
	}
}

void remove(node *tree) {
	if(tree)
	{
		remove(tree->left);
		remove(tree->right);
		delete tree;
	}
}