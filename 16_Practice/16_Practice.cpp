// Giving all factors of a number as output 
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    int N;
    cout<<"Enter the number to get the divisiors/factors : ";
    cin>>N;
    vector <int> Collection;
    cout<<"--------Divisors of the number are ---------"<<endl;
    for (int i = 1;i<=N;i++){
        if(N%i == 0){
            Collection.push_back(i);
            cout<<i<<",";
        }
    }

    return 0;

}