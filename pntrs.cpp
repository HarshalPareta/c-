#include <iostream>
using namespace std;
struct node
{
	int data;
	node* prev;
	node* next;
};

int main()
{
	node* n1 = new node();
	node* n2 = new node();
	n1->data = 10;
	n1->prev = nullptr;
	n1->next = n2;
	n2->data
}