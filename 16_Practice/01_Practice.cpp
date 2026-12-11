//Sum of first N natural numbers 
#include <iostream>
using namespace std;

int main(){
    double N;
    cout<<"Enter the value of N : ";
    cin>>N;
    double sum_N = 0;
    for(int i = 1;i<=N;i++){
        sum_N = sum_N+i;
    }
    cout<<"The sum of first N natural number is : "<<sum_N<<endl;

    return 0;


}