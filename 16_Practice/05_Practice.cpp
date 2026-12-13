// To calculate the factorial of a number 
#include <iostream>
using namespace std;
#include <string>

int main(){
    int Num;
    cout<<"Enter the value of Num : ";
    cin>>Num;
    int Factorial = 1;
    for(Num;Num>0;Num--){
        Factorial = Factorial*Num;
    }
    cout<<"The factorial of the Num is : "<<Factorial;

    return 0;
}
