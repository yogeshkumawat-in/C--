//Calculating the factorial of a number using function not a loop
#include<iostream>
#include <string>
using namespace std;

long long Factorial(int fact){
    if(fact== 1||fact==0){               // stop rule (base case)
        return 1;             // what does Friend 1 hand back?
    }
    return fact*Factorial(fact - 1);   // wait for the smaller friend, then multiply
}
int main(){
    int N;
    cout<<"-----Don't enter negative values----- "<<endl;
    cout<<"Enter the value of the number you want to calculate the factorial : ";
    cin>>N;
    Factorial(N);
    cout<<Factorial(N);
    return 0;

}
