// Time Complexity : O(n)
// Space Complexity : O(n)


#include <iostream>
#include <cmath>
using namespace std;

void printName(int i, int n)
{
    if (i > n)
    {
        return;
    }
    cout << "SOUMADEEP" << endl;
    printName(i + 1, n);
}

int main()
{
    int n;
    int i = 1;
    cout << "Enter the no of times it should be printed\n";
    cin >> n;
    printName(i, n);
    return 0;
}