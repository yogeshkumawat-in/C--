//Calculating the highest common divisor 
#include <iostream>
#include <string>
#include <vector>

using namespace std;
int main (){
    int Number1;
    int Number2;
    cout<<"Enter the number 1 : ";
    cin>>Number1;
    cout<<"Enter the number 2 : ";
    cin>>Number2;
    int max_value1;
    vector<int> Common_divisors;

    for(int i = 1;i<=Number1&&i<=Number2;i++){
        if(Number1%i==0 && Number2%i == 0){
            Common_divisors.push_back(i);
        }
    }
    for (auto divisor:Common_divisors){
        max_value1 = Common_divisors[0];
        if(divisor>max_value1){
            max_value1 = divisor;
        }
    }
    cout<<"The highest common divisor of both numbers is : "<<max_value1;


    return 0;
}