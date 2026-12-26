//Check  the 
#include<iostream>
#include<string>
using namespace std;
int main(){
    string Input;
    int count = 0;
    cout<<"Enter the string you want to check for palindrome ";
    cin>>Input;
    int number = Input.size()-1;
    for(int i = 0 ;i<Input.size();i++){
        if(Input[i]==Input[number-i]){
            count = count+1;
        }
        else{
            continue;
        }

    }
    if(count==Input.size()){
        cout<<"The given input is a palindrome ";

    }else{
        cout<<"The given input is not a palindrome ";
    }
    return 0;


}