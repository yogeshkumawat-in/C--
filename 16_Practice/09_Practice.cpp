// First N number of fibonacci series 
#include <iostream>
#include <string>
using namespace std;
#include <vector>

int main(){
    int N;
    cout<<"Enter the value of N : ";
    cin>>N;
    int SUM = 0;
    int a = 0;
    vector <int> series;
    for(int i = 0;i<2;i++){
        
        SUM = SUM+a;
        a = a+1;
        series.push_back(SUM);

    }
    for(int i = 0;i<=N;i++){
       int a = series[i] + series[i+1];
       series.push_back(a);

       cout<<series[i]<<" ,";
    }
}