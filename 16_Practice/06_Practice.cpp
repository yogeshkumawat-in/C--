//Sum of numbers 1 to N divisible by 3 or 5
#include <iostream>
using namespace std;

int main (){
    int Num;
    int Sum_N = 0;
    cout<<"Enter the value of N : ";
    cin>>Num;
    for(int i =0;i<=Num;i++){
        if(i%3 == 0 || i%5==0){
            Sum_N = Sum_N+i;
        }else{
            cout<<"";
        }

    }

    cout<<"The sum of Numbers divisible by 3 or 5 is : "<<Sum_N;

    return 0;
}