//Sum of squares of first N natural number 
#include <iostream>
using namespace std;

int main(){
    int N;
    cout<<"Enter the value of N : ";
    cin>>N;
    int Square_sum = 0;
    for(int i = 0;i<=N;i++){
        Square_sum = Square_sum +(i*i);
    }
    cout<<"The sum of squares of first N natural number is :"<<Square_sum;
    return 0;
}