#include <iostream>
using namespace std;

#define SIZE 5

int queueArr[SIZE];
int front = -1;
int rear = -1;

bool isEmpty()
{
    return front == -1;
}

bool isFull()
{
    return (rear + 1) % SIZE == front;
}

void enqueue(int value)
{
    if (isFull())
    {
        cout << "Queue Overflow! Cannot insert " << value << endl;
        return;
    }
    if (isEmpty())
    {
        front = 0;
    }
    rear = (rear + 1) % SIZE;
    queueArr[rear] = value;
    cout << "Enqueued: " << value << endl;
}

int dequeue()
{
    if (isEmpty())
    {
        cout << "Queue Underflow! Queue is empty." << endl;
        return -1;
    }
    int removedValue = queueArr[front];

    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % SIZE;
    }
    return removedValue;
}

int peek()
{
    if (isEmpty())
    {
        cout << "Queue is empty." << endl;
        return -1;
    }
    return queueArr[front];
}

void display()
{
    if (isEmpty())
    {
        cout << "Queue is empty." << endl;
        return;
    }
    cout << "Queue elements: ";
    int i = front;
    while (true)
    {
        cout << queueArr[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();

    enqueue(60);

    cout << "Dequeued: " << dequeue() << endl;
    cout << "Dequeued: " << dequeue() << endl;
    display();

    enqueue(60);
    enqueue(70);
    display();

    cout << "Front element: " << peek() << endl;

    return 0;
}