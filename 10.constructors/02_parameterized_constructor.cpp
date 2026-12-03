#include <iostream>
#include<string>
#include <vector>
using namespace std;

class Chai {
public:
    string Teatypes;
    int Servings ;
    vector<string> Ingredients;
    //Parameterized constructor 
    Chai(string name,int servings,vector<string> ingri){
        Teatypes = name;
        Servings = servings;
        Ingredients = ingri;
        cout<<"Parameterize Constructor called "<<endl;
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
    Chai lemontea("Lemon Tea",2,{"Water","honey","Lemon", "masala"});
    lemontea.Display_Chai_details();
    return 0;
}