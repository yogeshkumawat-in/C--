#include<iostream>
#include<string>
using namespace std;

int*prepare_chai_orders(int cups){
    int*orders = new int[cups];
    for (int i = 0 ;i<cups;i++){
        orders[i] = (i+1)*10;
        
    }
    return orders;
}

int main(){
    int cups = 5;
    int* chai_order = prepare_chai_orders(cups);

    for (int i = 0; i<cups ;i++){
        cout<<"cups : "<<i+1<<"has"<<chai_order[i]<<"ml\n";
    }
    delete[] chai_order;
    return 0;
}