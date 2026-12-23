//Sorting an array in ascending order 
#include<iostream>
#include<vector>
using namespace std;

int main(){
    int Number;
    cout<<"Enter the number of elements you want to pass in an array : ";
    cin>>Number;
    int Element;
    int Min_Num;
    vector<int>Collection;
    vector<int>Storage;
    for(int i = 1;i<=Number;i++){
        cout<<"Enter the "<<i<<" element : ";
        cin>>Element;
        Collection.push_back(Element);
    }
    Min_Num = Collection[0];
    for(int i = 0;i<Number-1;i++){
        for(int j = 0;j<Number-1-i;j++){
            if(Collection[j]>Collection[j+1]){
                int temp;
                temp = Collection[j];
                Collection[j] = Collection[j+1];
                Collection[j+1] = temp;
                Storage.push_back(Collection[j]);
            }
        }
    }
    cout<<"Ascending order of tha array is : ";
    for(auto num:Collection){
        cout<<num<<" < ";
    }
}    