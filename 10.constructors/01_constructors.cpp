#include <iostream>
#include<string>
#include <vector>
using namespace std;

class Chai {
public:
    string Teatypes;
    int Servings ;
    vector<string> Ingredients;
    //Default constructor 
    Chai(){
        Teatypes = "Unknown";
        Servings = 4;
        Ingredients = {"water","tealeaves","masala"};
        cout<<"Constructor called "<<endl;
    }

     //Member Function
    void Display_Chai_details(){
        cout<<"Tea name :"<<Teatypes<<endl;
        cout<<"Servings :"<<Servings<<endl;
        cout<<"Ingredients : ";
        for(string Ingre : Ingredients ){
            cout<<Ingre<<", ";
        }
        cout<<endl;
    }

};

int main(){
    Chai defaultChai;
    defaultChai.Display_Chai_details();
    return 0;
}