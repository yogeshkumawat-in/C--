//Checking the number is a Kirshnamurthy number or not 
#include <iostream>
#include<string>
using namespace std;

int main(){
    int Number ;
    cout<<"Enter the value of the number : ";
    cin>>Number;
    int digit;
    int Sum = 0;
    int num = Number;
    int fact = 1;
    while(num>0){
        if(Number==0){
            Sum = Sum+1;
        }
        digit = num%10;
        if(digit>=0){
            fact = 1;
            for(int j = 1;j<=digit;j++){
                fact = fact*j;
            }
            Sum = Sum + fact;
        }
    num = num/10;  
    }
            
      
    if(Number == Sum){
        cout<<"The number is a Krishnamurthy Number ";
    }else{
        cout<<"The number is not a Krishnamurthy Number";
    }
    return 0;
}