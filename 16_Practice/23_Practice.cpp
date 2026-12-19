//Repeated number right tirangle 
#include <iostream>
using namespace std;
int main(){
    int Length ;
    cout<<"Enter the length of the triangle : ";
    cin>>Length;
    for(int i =1;i<=Length;i++){
        for(int j = 1;j<=i;j++){
            cout<<i<<" ";
        } 
        cout<<endl;
    }
}
