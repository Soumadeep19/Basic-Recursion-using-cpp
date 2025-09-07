//   In this approach, instead of using a global variable for calculating the sum, we pass the sum in the parameters of the function each time we add an integer to it during the function call. The sum gets incremented by an ith integer and i get decremented by 1 in each function call. At the end when i becomes less than 1, we simply return the calculated sum until that point.   //


#include<iostream>
using namespace std;

void printNumbers(int i,int sum){
    if(i==0) 
    {
    cout<<sum;
    return;
    }
    printNumbers(i-1,sum+i);
  
}

int main(){
   int n;
   cout<<"ENTER THE NUMBER\n";
   cin>>n;
   printNumbers(n,0);
}