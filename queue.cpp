#include <iostream>
using namespace std;

const int SIZE = 100;

int queueArray[SIZE];
int front = -1;
int rear = -1;

void enqueue(int value)
{
    if (rear == SIZE - 1)
    {
        cout << "Queue Overflow\n";
        return;
    }
    if (front == -1)
    {
        front = 0;
    }
    queueArray[++rear] = value;
}

int dequeue()
{
    if (front == -1 || front > rear)
    {
        cout << "Queue Underflow\n";
        return -1;
    }
    int value = queueArray[front++];
    if (front > rear)
    {
        front = -1;
        rear = -1;
    }
    return value;
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);

    cout << "Dequeued: " << dequeue() << '\n';
    cout << "Dequeued: " << dequeue() << '\n';

    return 0;
}
