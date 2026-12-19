//Creating a pyramid using *
#include<iostream>
#include<string>
using namespace  std;
int main(){
    int Length;
    cout<<"Enter the length of the pyramid : ";
    cin>>Length;
    int n = Length;
    for(int i = 1, j = 0;i<=Length&&j<=Length;i++,j++){
        cout<<string(Length - i, ' ') << string(2 * i - 1, '*')<<endl;  //string((n-i)/2,' ')<<string(i,'*') WRONG 
    }
}