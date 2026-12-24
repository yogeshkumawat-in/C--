//Move All Zeros to the End
#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> Collection = {1,0,0,4,5,0,8,6,0};
    int Number;
    int count = 0;
    vector<int> Final_Array = {};
    for(auto nums:Collection){
        if(nums==0){
            count+=1;
            continue;
        }else{
            Final_Array.push_back(nums);
        }
    }
    for(int i = 1;i<=count;i++){
        Final_Array.push_back(0);
    }
    for(auto num:Final_Array){
        cout<<num<<" ,";
    }
    Collection = Final_Array;
    return 0;
}