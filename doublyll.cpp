#include <iostream>
using namespace std;

struct node
{
    int data;
    node* prev;
    node* next;

    explicit node(int value): data(value), prev(nullptr), next(nullptr) {}
};

void insertAtBeginning(node*& head, int value)
{
    node* newNode = new node(value);
    newNode->next = head;
    if (head != nullptr)
    {
        head->prev = newNode;
    }
    head = newNode;
}

void insertAtEnd(node*& head, int value)
{
    node* newNode = new node(value);
    if (head == nullptr)
    {
        head = newNode;
        return;
    }

    node* current = head;
    while (current->next != nullptr)
    {
        current = current->next;
    }
    current->next = newNode;
    newNode->prev = current;
}

bool insertAtPosition(node*& head, int value, int position)
{
    if (position < 1)
    {
        return false;
    }
    if (position == 1)
    {
        insertAtBeginning(head, value);
        return true;
    }
    node* current = head;
    for (int i = 1; current != nullptr && i < position - 1; ++i)
    {
        current = current->next;
    }
    if (current == nullptr)
    {
        return false;
    }
    node* newNode = new node(value);
    newNode->next = current->next;
    newNode->prev = current;
    if (current->next != nullptr)
    {
        current->next->prev = newNode;
    }
    current->next = newNode;
    return true;
}

bool deleteAtPosition(node*& head, int position)
{
    if (position < 1 || head == nullptr)
    {
        return false;
    }

    node* current = head;
    for (int i = 1; current != nullptr && i < position; ++i)
    {
        current = current->next;
    }
    if (current == nullptr)
    {
        return false;
    }

    if (current->prev != nullptr)
    {
        current->prev->next = current->next;
    }
    else
    {
        head = current->next;
    }
    if (current->next != nullptr)
    {
        current->next->prev = current->prev;
    }
    delete current;
    return true;
}

void traverse(const node* head)
{
    if (head == nullptr)
    {
        cout << "List is empty\n";
        return;
    }

    const node* current = head;
    while (current != nullptr)
    {
        cout << current->data;
        if (current->next != nullptr)
        {
            cout << " <-> ";
        }
        current = current->next;
    }
    cout << '\n';
}
