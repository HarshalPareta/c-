#include <iostream>
using namespace std;


struct node
{
	int data;
	node* next;
};

typedef struct node N;

int main()
{
	N* start, * temp, * n1, * n2;
	start = (N*)malloc(sizeof(N));
	n1 = (N*)malloc(sizeof(N));
	n2 = (N*)malloc(sizeof(N));
	start->data = 4;
	start->next = n1;
	n1->data = 8;
	n1->next = n2;
	n2->data = 16;
	n2->next = NULL;
	temp = start;
	while (temp != NULL)
	{
		cout << temp->data << "->";
		temp = temp->next;
	}
	return 0;
}