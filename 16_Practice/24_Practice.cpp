// Construction of Floyd's Traingle 
#include <iostream>
using namespace std;
int main(){
    int Length ;
    int num = 1;
    cout<<"Enter the length of the triangle : ";
    cin>>Length;
    for(int i = 1;i<=Length;i++){
        for(int j = 1;j<=i;j++){
            cout<<num<<" ";
            num = num + 1;
        }  
    cout<<endl;
    }
    
    return 0;
}



