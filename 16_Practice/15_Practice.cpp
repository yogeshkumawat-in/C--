// Calculating the power of a number (X^Y) using Natural numbers --
#include <iostream>
#include <string>
using namespace std;

int main(){
    float Exponent;
    float Base;
    cout<<"Enter the value of the exponent  : ";
    cin>>Exponent;
    cout<<"Enter the value of the base : " ;
    cin>>Base;
    float result = Base*1;

    for(int i = 1;i<Exponent;i++){
        result = result*Base;
    }
    if(Exponent==0){
        result = 1;
    }
    cout<<"THe desired output is : "<<result;
    return 0;
}
