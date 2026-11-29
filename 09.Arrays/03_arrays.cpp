#include<iostream>
#include<string>
using namespace std ;

int total_chai_served(int chai[], int size){
    int total = 0;
    for(int i = 0;i<size;i++){
        total = total + chai[i];

    }
    return total;
}
int main(){
    int chai_served[7] = {50,60,55,70,144,138,88};
    int total = total_chai_served(chai_served,7);
    cout<<"total cups of tea are : "<<total<<endl; 
}