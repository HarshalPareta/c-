#include <iostream>
using namespace std;
void towerOfHanoi(int disks, char source, char auxiliary, char destination)
{
    if (disks <= 0)
    {
        return;
    }

    towerOfHanoi(disks - 1, source, destination, auxiliary);
    cout << "Move disk " << disks << " from " << source << " to " << destination << '\n';
    towerOfHanoi(disks - 1, auxiliary, source, destination);
}

int main()
{
    const int disks = 3;
    towerOfHanoi(disks, 'A', 'B', 'C');
    return 0;
}
