#include <iostream>
using namespace std; // Functional Recursion means the function will do the work by its own (no use of parameters) and it will return the required answer to the main function. It is a type of recursion function.

int printFact(int n)
{
    if (n == 0)
    {
        return 1;
    }
    return (n * printFact(n - 1));
}

int main()
{
    int n;
    cout << "ENTER THE NUMBER\n";
    cin >> n;
    cout << printFact(n) << endl;
    return 0;
}