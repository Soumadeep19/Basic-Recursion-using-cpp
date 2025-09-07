//T.C = O(N/2)     ;      S.C = O(1)    .

#include <iostream>
using namespace std;

// print array
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ", ";
    }
    cout << endl;
}

// recursive reverse
void reverseArray(int arr[], int p1, int p2)
{
    if (p1 >= p2)   // base condition
        return;

    swap(arr[p1], arr[p2]);
    reverseArray(arr, p1 + 1, p2 - 1);
}

int main()
{
    //Taking array as per user choice :-
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    int arr[n];  // declaring array of size n
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];   // taking input
    }
    cout << "Original Array: ";
    printArray(arr, n);


    // Doing the reverse of array :- 
    reverseArray(arr, 0, n - 1);

    cout << "Reversed array: ";
    printArray(arr, n);

    return 0;
}
