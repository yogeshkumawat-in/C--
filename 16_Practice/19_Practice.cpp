//Creation of a right angle triangle
#include <iostream>
#include <string>
using namespace std;

int main(){
    int Length;
    cout<<"Enter the lenghth of the triangle : ";
    cin>>Length;
    for(int i = 1;i<=Length;i++){
        cout<<string(i,'*')<<endl;
    }
}