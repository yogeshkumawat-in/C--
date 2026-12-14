//Checking the number is a Armstrong number or not 
#include <iostream>
#include <string>
using namespace std;
int main(){
    int N;
    int number =  0;
    int Sum_cube = 0;
    cout<<"Enter the number you want to check for armstrong number ";
    cin>>N;
    int Original = N;
    while(N!=0){
        int digit = N%10;
        int cube = digit*digit*digit;
        Sum_cube +=cube;
        N = N/10;
        
    }
    if(Sum_cube == Original){
        cout<<"The number N is a armstrong Number ";

    }else{
        cout<<"The number N is not a armstrong number ";
    }
    return 0;
}