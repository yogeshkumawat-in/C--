//Nth term of a Fibonacci sequence -
#include <iostream>
#include <string>
using namespace std;

long long Fib(int fib){
    if(fib<=1){
        return fib;
    }
    return Fib(fib-1) + Fib(fib-2);
}
int main(){
    int x;
    cout<<"Enter the value of x : ";
    cin>>x;
    Fib(x);
    cout<<Fib(x);
    return 0;
}