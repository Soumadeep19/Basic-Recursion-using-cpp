//T.C and S.C :- O(n)


//Backtracking Recursion:-

#include <iostream>
using namespace std;

void printNumbers(int i, int n)
{
    if (i > n)    //Base condition
    {
        return;
    }
    printNumbers(i + 1, n);   //doing i+1 in function , but printing in reverse order => BACKTRACKING

    cout << i << endl;        // in backtracking, cout is always present after the function call and they are executed at the end after all the function calls are executed in stack space and reached base condition.
}

int main()
{
    int n;
    cout << "Enter the starting value " << endl;
    cin >> n;
    cout << "The values are :- " << endl;
    printNumbers(1, n);
    return 0;
}