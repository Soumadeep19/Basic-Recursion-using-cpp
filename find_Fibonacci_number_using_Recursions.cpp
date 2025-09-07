#include<iostream>
using namespace std;

int fibonacci(int n){
    if(n<=1){    // Base Condition.
        return n;
    }
    else{
        return fibonacci(n-1)+fibonacci(n-2);   //Problem broken down into 2 functional calls.
    }
}

int main(){
    int n;
    cout<<"ENTER THE VALUE OF N TO FIND THE FIBONACCI OF Nth NUMBER\n";
    cin>>n;
    int result= fibonacci(n);
    cout<<"THE RESULT IS : "<<result<<endl;
    return 0;
}