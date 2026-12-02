#include <iostream>
#include <string>
using namespace std;

int main(){
    int chai_sales[3][7] = {
        {50,60,45,76,56,34,86},//sales of shop 1
        {34,54,21,56,76,45,87},//sales of shop 2 
        {54,67,84,89,32,34,22}//sales of shop 3
    };
    for(int i = 0;i<3;i++){
        cout<<"I am at shop "<<i+1<<endl;
        for(int j = 0;j<7 ;j++){
            cout<<"chai sales on the "<<j+1<<" day is "<<chai_sales[i][j]<<endl;
        }


    }
} 