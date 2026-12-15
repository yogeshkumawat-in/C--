//Counting even and odd digits seperately
#include<iostream>
#include <string>
using namespace std;
int main(){
    int long long N;
    int count_even = 0;
    int count_odd = 0;
    cout<<"Enter the value of N : ";
    cin>>N;


    while(N!=0){
        int digit = N%10;
        if(digit%2 == 0){
            count_even++;
        }else{
            count_odd++;
        }
        N = N/10;
    }
    cout<<"The number of even numbers are  : "<<count_even<<endl;;
    cout<<"The number of odd numbers are  :  "<<count_odd;

    return 0;
}