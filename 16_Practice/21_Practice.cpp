// Calculating the LCM of two numers 
#include <iostream>
using namespace std;
#include <vector>
int main(){
    int Number1;
    int Number2;
    int Min_num;
    vector <int> Collection;
    cout<<"Enter the value of the first number : ";
    cin>>Number1;
    cout<<"Enter the number of the second number : ";
    cin>>Number2;
    int Product = Number1*Number2;
    for(int i = Product; i>=1;i--){
        if(i%Number1==0 && i%Number2==0){
            Collection.push_back(i);
        }

    }
    for(auto num: Collection){
        Min_num = Collection[0];
        if(num<Min_num){
            Min_num = num;
        }
    }
    cout<<"The LCM of the two numbers is : "<<Min_num;
    
}