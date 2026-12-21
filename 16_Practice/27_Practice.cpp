//Reversing an array 
#include<iostream>
#include<vector>
using namespace std;

int main(){
    int Number;
    int Element;
    vector<int>Collection;
    cout<<"Enter the number of elements you want to pass : ";
    cin>>Number;
    for(int i = 1;i<=Number;i++){
        cout<<"Enter the "<<i<<" Number : ";
        cin>>Element;
        Collection.push_back(Element);

    }
    cout << "The reversed array is ";
    for (int i = 0; i < Number; i++) {
    cout << Collection[Number - 1 - i] << " ";
    }
    return 0;

}