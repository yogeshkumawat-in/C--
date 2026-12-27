//Toggle case of a string
#include <iostream>
#include <string>
using namespace std;
// int main(){
//     char ch;
//     cout<<"Enter a lower case character : ";
//     cin>>ch;
//     if(ch>='a' && ch<='z'){
//         ch = ch - 32;
//     }
//     cout<<"The upper case character is "<<ch;
//     return 0;
// }
int main(){
    string Input;
    cout<<"Enter the letters you want to be processed : ";
    cin>>Input;
    for(char ch : Input){
        if(ch>='a' && ch<='z'){
            ch = ch -32;
        }else{
            ch = ch+ 32;
        }
        cout<<"The processed letters is : "<<ch;
    }
    
    return 0;
}