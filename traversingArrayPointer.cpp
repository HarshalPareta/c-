#include <iostream>
using namespace std;

void traverse(const int *ptr, int size)
{
    cout << "the elements of the array are: " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << *(ptr + i) << " ";
    }
}

void flip(int *ptr, int size)
{
    for (int i = 0; i < (int)(size / 2); i++)
    {
        int k = *(ptr + i);
        *(ptr + i) = *(ptr + size - i - 1);
        *(ptr + size - i - 1) = k;
    }
}

int main()
{
    cout << "enter the size of the array: " << endl;
    int n;
    cin >> n;
    int arr[n] = {};
    cout << "enter the elements of the array: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    traverse(arr, n);
    flip(arr, n);
    cout << "after flipping: " << endl;
    traverse(arr, n);
    return 0;
}