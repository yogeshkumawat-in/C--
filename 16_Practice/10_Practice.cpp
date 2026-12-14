//Prime no checking 
#include <iostream>
#include <string>
using namespace std;

int main(){
    int N;
    cout<<"Enter the value of the N : " ;
    cin>>N;
    int count = 0; 
    for (int i = 1;i<=N;i++){
        if(N%i==0 ){
            count = count+1;
        }
    }
    if(count<=2){
        cout<<"The number is prime " ;

    }else{
        cout<<"The number is not prime " ;
    }

    return 0 ;
}