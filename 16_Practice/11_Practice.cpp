// Checking Number is Palindrome or not 
#include <iostream>
#include <string>
using namespace std;

int main() {
    int N ;
    int Reversed = 0;
    cout<<"Enter the value of N : ";
    cin>>N;
    int original = N;
    while(N!=0){
        int digit = N%10;
        Reversed = Reversed*10 + digit;
        N = N/10;
    }
    if(Reversed == original){
        cout<<"The number is a palinndrome ";

    }else{
        cout<<"The no is not a palindrome ";
    }
    return 0;
}