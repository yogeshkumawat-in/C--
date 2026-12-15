//Finding the largest digit in a number 
#include<iostream>
#include <string>
#include <vector>
using namespace std;
int main(){
    long long int N;
    cout <<"Enter the value of the number N : ";
    cin>>N;
    
    vector<int> Collection;
    if(N<0){
        N = -N;
    }
    if(N==0){
        Collection.push_back(0);

    }else{
        while(N!=0){
            int digit = N%10;
            Collection.push_back(digit);
            N = N/10;

        }                                                                                                                                                                                                                                
    }
    for(auto items:Collection){
        cout<<items;
    }
    cout<<"\n";

    int max_digit = Collection[0];

    for(int unsigned i = 0;i<Collection.size();i++){
        if(Collection[i]>max_digit){
            max_digit = Collection[i];
        }
        
    }
    cout << "Max digit is : " << max_digit << "\n";
    return 0;
}