//Count Vowels, Consonants, and Digits in a String
#include <cctype>
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
    string S;
    cout<<"Enter the string you want to enter : ";
    getline(cin,S);
    int count_Alpha = 0;
    int count_digit = 0;
    int count_space = 0;
    int count_other = 0;
    for(int i = 0;i<S.size();i++){
       for (unsigned char ch : S) {
        if (isdigit(ch)) {
            count_digit = count_digit+1;
        } else if (isalpha(ch)) {
            count_Alpha = count_Alpha+1;
        } else if (isspace(ch)) {
            count_space = count_space+1;
        } else {
            count_other = count_other+1;
        }
    }
    }
    cout<<"Alpha count is  : "<<(count_Alpha/S.size())<<endl;
    cout<<"Digits count is  : "<<(count_digit/S.size())<<endl;
    cout<<"Other count is  : "<<(count_other/S.size())<<endl;
    cout<<"Space count is "<<(count_space/S.size())<<endl;
    return 0;
}