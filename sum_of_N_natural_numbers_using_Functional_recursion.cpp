// This approach is a lot simpler than the parameterized recursion. We can visualize the sum of n natural numbers in the following way as shown below:
//  The Sum of N natural numbers would just be the Nth integer added to the Sum of (N-1) natural numbers. The base case can be visualized as if n decreases to 0, then we return 0 because the sum of 0 natural numbers is 0 only. Here, we’ve just broken the problem into 2 subparts and the answers of both these subparts would be added and stored in the Sum(n) function which would then be printed at last.
// T.C AND S.C= O(N)

#include <iostream>
using namespace std; // Functional Recursion means the function will do the work by its own (no use of parameters) and it will return the required answer to the main function. It is a type of recursion function.

int printNumbers(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return (n + printNumbers(n - 1));
}

int main()
{
    int n = 4;
    cout << printNumbers(n) << endl;
    return 0;
}