//Move All Zeros to the End
#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> Collection = {1,0,0,4,5,0,8,6,0};
    int Number;
    Number = Collection.size();
    for(int i = 0;i<Number-2;i++){
        int temp = Collection[i+1];
        if(Collection[i]== 0){
            for(int j = 0;j<Number;j++){
                if(Collection[i] == 0 && Collection[i+1]==0){
                    int temp = Collection[i];
                    Collection[i]=Collection[i+2];
                    Collection[i+2] = temp;
                }else{
                    Collection[i+1]=Collection[i];
                    Collection[i] = temp;
                }
            }
        }else{
            continue;
        }
    }
    for(auto num:Collection){
        cout<<num<<" ";
    }
    return 0;
}