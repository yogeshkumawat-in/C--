//Finding the second largest number in a array
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int Number;
    vector<int>Collection;
    vector<int>Hiher_collection;
    int largest_num;
    int second_largest;
    cout<<"Enter how many digits you want to pass : ";
    cin>>Number;
    int Element;
    for(int i = 1;i<=Number;i++){
        cout<<"Enter the "<<i<<" element : ";
        cin>>Element;
        Collection.push_back(Element);
    }
    largest_num = Collection[0];
    for(auto nums:Collection){
        if(nums>largest_num){
            largest_num = nums;
        }
    }
    second_largest = Collection[0];
    for(auto num:Collection){
        if(num>=second_largest && num<largest_num){
            second_largest = num;
        }
    }
    cout<<"Second largest number is : "<<second_largest<<endl;
    cout<<"Largest number is : "<<largest_num<<endl;
    return 0;
}