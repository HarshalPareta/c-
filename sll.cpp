#include <iostream>

using namespace std;

struct node
{
    int data;
    node* next;
};

void insert(node* head, int dat)
{
    node* temp = new node();
    temp->data = dat;
    head->next = temp;
    temp->next = nullptr;
}

void traverse(node* head)
{
    node* temp = new node();
    temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "null";
}

void insertat(node* pos, int dat, int p)
{

    node* temp = pos;
    node* nn = new node();
    nn->data = dat;
    for (int i = 2;i < p;i++)
    {
        temp = temp->next;
    }
    nn->next = temp->next;
    temp->next = nn;
}

node* del(node* head, int ps)
{
    if (head == nullptr || ps <= 0)
    {
        return head;
    }

    if (ps == 1)
    {
        node* removed = head;
        head = head->next;
        delete removed;
        return head;
    }

    node* temp = head;
    for (int i = 1; i < ps - 1 && temp != nullptr; i++)
    {
        temp = temp->next;
    }
    if (temp == nullptr || temp->next == nullptr)
    {
        return head;
    }

    node* removed = temp->next;
    temp->next = removed->next;
    delete removed;
    return head;
}


int main()
{
    int k = 0;
    cout << "enter number of nodes: ";
    cin >> k;
    cout << endl;
    cout << "enter the value of node 1: ";
    int m = 0;
    cin >> m;
    node* start = new node();
    start->data = m;
    start->next = nullptr;
    node* tem = start;
    for (int i = 2;i <= k;i++)
    {
        cout << "enter the value of node " << i << ": ";
        int c;cin >> c;
        insert(tem, c);
        tem = tem->next;
    }

    traverse(start);
    // cout << "new element: ";
    // int o;
    // cin >> o;
    // cout << "position? : ";
    // int po;cin >> po;
    // insertat(start, o, po);
    // traverse(start);

    // cout << "del pos: ";
    // cin >> po;
    // start = del(start, po);
    // traverse(start);
    return 0;
}