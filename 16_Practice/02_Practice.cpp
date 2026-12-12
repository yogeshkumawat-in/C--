// Sum of first N odd and even numbers
#include <iostream>
using namespace std;

int main(){
    cout<<"Enter the value of N : ";
    int N;
    cin>>N;
    int Odd_sum = 0;
    int Even_sum = 0;
    for(int i =1;i<=N;i+=2){
        Odd_sum = Odd_sum+i;
    }
    cout<<"The sum of first N odd numbers is : "<<Odd_sum<<endl;
    for(int i =0;i<=N;i+=2){
       
        Even_sum = Even_sum + i;
    }
    cout<<"The sum of first N Even numbers is : "<<Even_sum<<endl;

    return 0;
}