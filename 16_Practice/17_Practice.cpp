//code for checking that the number is a perfect number or not a perfect number 
#include <iostream>
#include <string>
using namespace std;
int main (){
    int Number;
    cout<<"Enter the number N : ";
    cin>>Number;
    int sum = 0;
    for(int i = 1;i<Number;i++){
        if(Number%i == 0){
            sum = sum + i;
        }
        

    }
    if(sum == Number){
        cout<<"The number is a Perfect number ";
    }else{
        cout<<"The number is not a perfect number ";
    }
    return 0;
}