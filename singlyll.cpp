#include <iostream>

struct node
{
    int data;
    node* next;

    explicit node(int value): data(value), next(nullptr) {}
};

bool insertAtBeginning(node*& head, int value)
{
    node* newNode = new node(value);
    newNode->next = head;
    head = newNode;
    return true;
}

bool insertAtEnd(node*& head, int value)
{
    node* newNode = new node(value);
    if (head == nullptr)
    {
        head = newNode;
        return true;
    }

    node* current = head;
    while (current->next != nullptr)
        current = current->next;
    current->next = newNode;
    return true;
}

bool insertAtPosition(node*& head, int position, int value)
{
    if (position < 1)
        return false;
    if (position == 1)
        return insertAtBeginning(head, value);

    node* current = head;
    for (int i = 1; current != nullptr && i < position - 1; ++i)
        current = current->next;
    if (current == nullptr)
        return false;

    node* newNode = new node(value);
    newNode->next = current->next;
    current->next = newNode;
    return true;
}

bool deleteAtPosition(node*& head, int position)
{
    if (position < 1 || head == nullptr)
        return false;

    if (position == 1)
    {
        node* removed = head;
        head = head->next;
        delete removed;
        return true;
    }

    node* current = head;
    for (int i = 1; current->next != nullptr && i < position - 1; ++i)
        current = current->next;
    if (current->next == nullptr)
        return false;

    node* removed = current->next;
    current->next = removed->next;
    delete removed;
    return true;
}

void traverse(const node* head)
{
    for (const node* current = head; current != nullptr; current = current->next)
        std::cout << current->data << (current->next ? " -> " : "\n");
    if (head == nullptr)
        std::cout << "List is empty\n";
}

void deleteList(node*& head)
{
    while (head != nullptr)
    {
        node* next = head->next;
        delete head;
        head = next;
    }
}

int main()
{
    node* head = nullptr;

    insertAtBeginning(head, 10);
    insertAtEnd(head, 30);
    insertAtPosition(head, 2, 20);
    traverse(head);

    deleteAtPosition(head, 2);
    traverse(head);
    deleteList(head);
    return 0;
}
