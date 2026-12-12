// Sum of Cubes of first N natural number
#include <iostream>
using namespace std;

int main(){
    int N;
    cout<<"Enter the value of N : ";
    cin>>N;
    int Cube_sum = 0;
    for(int i = 0;i<=N;i++){
        Cube_sum = Cube_sum + (i*i)*i;
    }
    cout<<"The sum of Cubes of first N natural number is :"<<Cube_sum;
    return 0;
}