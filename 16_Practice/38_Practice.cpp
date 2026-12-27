//Calculator uding functions-
#include <iostream>
#include <string>
using namespace std;
int ADD(int A , int B){
    int Sum = 0;
    Sum = A+B;
    cout<<"The sum of two number is : "<<Sum<<endl;
    return Sum;
}
int MUL(int A ,int B){
    int Mul = 0;
    Mul = A*B;
    cout<<"The multiplication of the two numer is : "<<Mul<<endl;
    return Mul;
}
int SUB(int A , int B){
    int Sub = 0;
    if(A>B){
        Sub = A-B;
    }else{
        Sub = B-A;
    }
    cout<<"The difference of the two number is : "<<Sub<<endl;
    return Sub;
}
float DIV(float A,float  B){
    float Div = 0;
    Div = A/B;
    cout<<"The division of two number is : "<<Div<<endl;
    return Div;
}
int main(){
    int x;
    int y;
    cout<<"Enter the value of \"X\" : ";
    cin>>x;
    cout<<"Enter the value of \"Y\" : ";
    cin>>y;
    MUL(x,y);
    SUB(x,y);
    ADD(x,y);
    DIV(x,y);
}