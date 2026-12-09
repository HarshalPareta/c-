#include <iostream>

using namespace std;

struct Node
{
    int value;
    Node* next;
};

struct Stack
{
    Node* top = nullptr;
};

void push(Stack& stack, int value)
{
    stack.top = new Node{ value, stack.top };
}

void pop(Stack& stack)
{
    if (stack.top != nullptr)
    {
        Node* removed = stack.top;
        stack.top = stack.top->next;
        delete removed;
    }
}

int main()
{
    Stack stack;

    push(stack, 10);
    push(stack, 20);

    if (stack.top != nullptr)
    {
        cout << stack.top->value << endl;
    }

    pop(stack);

    if (stack.top != nullptr)
    {
        cout << stack.top->value << endl;
    }

    while (stack.top != nullptr)
    {
        pop(stack);
    }

    return 0;
}

