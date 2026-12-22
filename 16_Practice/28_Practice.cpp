// Finding  index of a number in array 
#include<iostream>
using namespace std;
#include<vector>

int main(){
    int Number;
    int Element;
    int Target;
    int count;
    vector <int> Collection;
    cout<<"Enter the number of elements you want to pass : ";
    cin>>Number;
    
    for(int i = 1;i<=Number;i++){
        cout<<"Enter the "<<i<<" Number : ";
        cin>>Element;
        Collection.push_back(Element);
    }
    cout<<"Enter the Target number you want to pass : ";
    cin>>Target;
    for(int j = 0 ;j<Number;j++){
        if(Target==Collection[j]){
            cout<<"The index of the Target is : "<<j;
        }else{
            cout<<"";
        }
    }
    return 0;
}
