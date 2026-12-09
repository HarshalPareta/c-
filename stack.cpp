#include <iostream>
#define MAX 100

int top = -1;

void init()
{
    top = -1;
}

bool isEmpty()
{
    return top == -1;
}

bool isFull()
{
    return top == MAX - 1;
}

bool push(int arr[], int value)
{
    if (isFull())
    {
        std::cout << "Stack Overflow\n";
        return false;
    }
    arr[++top] = value;
    return true;
}

int pop(int arr[])
{
    if (isEmpty())
    {
        std::cout << "Stack Underflow\n";
        return -1;
    }
    return arr[top--];
}

int peek(int arr[])
{
    if (isEmpty())
    {
        std::cout << "Stack is empty\n";
        return -1;
    }
    return arr[top];
}

int main()
{
    int arr[MAX];
    init();

    push(arr, 10);
    push(arr, 20);
    push(arr, 30);

    std::cout << "Peek: " << peek(arr) << "\n";

    std::cout << "Popped: " << pop(arr) << "\n";
    std::cout << "Popped: " << pop(arr) << "\n";

    return 0;
}
