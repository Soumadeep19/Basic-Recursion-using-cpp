// Efficient — it uses only a loop, no recursion, and runs in Linear O(N) time complexity with Constant O(1) space complexity.

#include <iostream>
using namespace std;

int main()
{
    int N;
    cout << "ENTER THE VALUE OF N\n";
    cin >> N;

    long long a, b, fibo;
    a = 0;
    b = 1;

    if (N == 0)
    {
        cout << "THE FIBONACCI OF " << N << " is : " << a << endl;
        return 0;
    }

    else if (N == 1)
    {
        cout << "THE FIBONACCI OF " << N << " is : " << b << endl;
        return 0;
    }

    else
    {
        for (int i = 2; i <= N; i++)
        {
            fibo = a + b;       // next Fibonacci number
            a = b;              // prev value of a is discarded. i.e. a is updated to b.
            b = fibo;           // prev value of b is discarded. i.e. b is updated to fibo (so b always stores the last Fibonacci number).
        }

        cout << "THE FIBONACCI OF " << N << " is : " << fibo << endl;
    }

    return 0;
}
