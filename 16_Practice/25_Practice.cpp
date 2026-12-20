#include <iostream>
using namespace std;
#include <vector>
#include <string>
int main(){
    int Number;
    cout<<"Enter the number of values you want to pass : ";
    cin>>Number;
    float Average = 0;
    vector <int> Collection(Number);
    int SUM = 0;
    for(int i = 0;i<=Number;i++){
        cout<<"Enter the " <<i<<" Number";cin>>Collection[i];
    }
    for(int i = 0;i<=Number;i++){
        SUM = SUM + Collection[i];
    }
    Average = SUM/Number;
    cout<<"The Average of all the values is : "<<Average<<endl;
    cout<<"The sum of the all values : "<<SUM<<endl;
    return 0;
}