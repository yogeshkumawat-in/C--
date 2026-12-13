// To calculate the factorial of a number 
#include <iostream>
using namespace std;

int main(){
    int N;
    cout<<"Enter the value of N : ";
    cin>>N;
    int Factorial = 1;
    for(N;N>0;N--){
        Factorial = Factorial*N;
    }
    cout<<"The factorial of the N is : "<<Factorial;

    return 0;
}
