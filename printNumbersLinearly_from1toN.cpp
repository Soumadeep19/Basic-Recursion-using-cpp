// Time Complexity : O(n)
// Space Complexity : O(n)

//Forward Recursion :- 
#include <iostream>
using namespace std;
void printName(int i, int n)
{
    if (i > n)
    {
        return;
    }
    cout << i << endl;
    printName(i + 1, n);
}
int main()
{
    int n;
    int i = 1;
    cout << "Enter the number upto which it is to be printed \n";
    cin >> n;
    cout << "The values are :- "<<endl;
    printName(i, n);
    return 0;
}