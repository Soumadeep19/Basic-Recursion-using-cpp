// Time Complexity : O(n)
// Space Complexity : O(n)

// Forward Recursion :- 
#include <iostream>
using namespace std;
void printName(int i, int n)
{
    if (i > n)
    {
        return;
    }
    cout << n << endl;
    printName(i , n-1);
}
int main()
{
    int n;
    int i = 1;
    cout << "Enter the starting Number \n";
    cin >> n;
    cout << "The values are :- "<<endl;
    printName(i, n);
    return 0;
}