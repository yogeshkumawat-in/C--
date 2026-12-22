//Checking an arrray is sorted or not 
#include <iostream>
#include <vector>
using namespace std;

int main(){
    int Number;
    cout<<"Enter the number of elements you want to pass in an array : ";
    cin>>Number;
    int Element;
    int count = 0;
    vector<int>Collection;
    vector<int>Storage;
    for(int i = 1;i<=Number;i++){
        cout<<"Enter the "<<i<<" element : ";
        cin>>Element;
        Collection.push_back(Element);
    }
    count = 0;
    for(int i = 0;i<Number-1;i++){
        if(Collection[i]<Collection[i+1]){
            count++;
        }else{
            break;
        }
    }
    if(count==Number-1){
        cout<<"The array is sorted ";
    }else{
        cout<<"The array is not sorted ";
    }
    return 0;
}