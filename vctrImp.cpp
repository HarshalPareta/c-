#include <iostream>
using namespace std;

class Vector
{
public:
    int sz;
    Vector(int s) : elem{new double[s]}, sz{s} {}
    double &operator[](int i)
    {
        return elem[i];
    }
    Vector &operator+(Vector v2)
    {
        int newsz = sz + v2.sz;
        double *newelems = new double[newsz];
        for (int i = 0; i < sz; i++)
        {
            newelems[i] = elem[i];
        }
        for (int i = 0; i < v2.sz; i++)
        {
            newelems[sz + i] = v2[i];
        }
        delete[] elem;
        elem = newelems;
        sz = newsz;
        return *this;
    }
    bool found(double value) const
    {
        for (int i = 0; i < sz; i++)
        {
            if (elem[i] == value)
            {
                return true;
            }
        }
        return false;
    }
    Vector &operator-(const Vector &v2)
    {
        int newSize = 0;
        for (int i = 0; i < sz; i++)
        {
            if (!v2.found(elem[i]))
            {
                ++newSize;
            }
        }

        double *newelems = new double[newSize];
        int j = 0;
        for (int i = 0; i < sz; i++)
        {
            if (!v2.found(elem[i]))
            {
                newelems[j++] = elem[i];
            }
        }

        delete[] elem;
        elem = newelems;
        sz = newSize;
        return *this;
    }
    Vector &operator*(const Vector &v2)
    {
        int commonSize = (sz < v2.sz) ? sz : v2.sz;
        int newSize = (sz > v2.sz) ? sz : v2.sz;
        double *newelems = new double[newSize];

        for (int i = 0; i < commonSize; i++)
        {
            newelems[i] = elem[i] * v2.elem[i];
        }

        for (int i = commonSize; i < newSize; i++)
        {
            newelems[i] = (sz > v2.sz) ? elem[i] : v2.elem[i];
        }

        delete[] elem;
        elem = newelems;
        sz = newSize;
        return *this;
    }

private:
    double *elem;
};

int main()
{
    cout << "enter the number of elements: " << endl;
    Vector v1 = []()
    {
        int k;
        cin >> k;
        return Vector(k);
    }();
    cout << "enter the elements of v1: " << endl;
    [&v1]()
    {
        for (int i = 0; i < v1.sz; ++i)
        {
            cin >> v1[i];
        }
    }();
    cout << endl;
    cout << "enter the size of v2: " << endl;
    Vector v2 = []()
    {
        int k;
        cin >> k;
        return Vector(k);
    }();
    cout << "enter elements of v2" << endl;
    [&v2]()
    {
        for (int i = 0; i < v2.sz; i++)
        {
            cin >> v2[i];
        }
    }();

    Vector v3 = v1 + v2;

    cout << "after addition of v1 and v2: " << endl;
    for (int i = 0; i < v3.sz; i++)
    {
        cout << v3[i] << " ";
    }
    cout << endl;

    cout << "enter elements of v2" << endl;
    [&v2]()
    {
        for (int i = 0; i < v2.sz; i++)
        {
            cin >> v2[i];
        }
    }();

    cout << "after duplicate elemination: " << endl;
    Vector &v4 = v1 - v2 - v3;
    for (int i = 0; i < v4.sz; i++)
    {
        cout << v4[i] << " ";
    }

    cout << "multiplying v1 and v4: " << endl;
    Vector v5 = v1 * v4;
    for (int i = 0; i < v5.sz; i++)
    {
        cout << v5[i] << " ";
    }
    cout << "finished........." << endl;
}