//finding max and min number in array 
#include <iostream>
using namespace std;
#include<vector>
int main(){
    int Number;
    int Max_num;
    int Element;
    int Min_num;
    cout<<"Enter the number of elements you want to pass : ";
    cin>>Number;
    vector <int> Collection = {};
    for(int i =1;i<=Number;i++){
        cout<<"Enter the " <<i<<" element : ";
        cin>>Element;
        Collection.push_back(Element);

    }
    for(auto num1:Collection){
        Max_num = Collection[0];
        if(num1>Max_num){
            Max_num = num1;
        }
        
    }
    for(auto num2:Collection){
        Min_num = Collection[0];
        if(num2<Min_num){
            Min_num = num2;

        }

    }
    cout<<"The mxiumum number of the array is : "<<Max_num<<endl;
    cout<<"The minimum number of the array is : "<<Min_num<<endl;

    return 0;

}