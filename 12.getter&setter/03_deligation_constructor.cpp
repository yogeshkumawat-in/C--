#include<iostream>
#include<string>
#include<vector>
using namespace std;

class Chai{
    public:
        string teaname;
        int servings;
        vector <string> ingredients;
        //Deligation constructor 
        Chai(string name ):Chai(name,1,{"Water","leaves","honey"}){}
        Chai(int serve):Chai("Special tea",serve,{"Special Leaves","Special honey"}){}
        Chai(vector<string> ingri):Chai("Milk Tea",5,ingri){}


        // main cosntructor 
        Chai(string name, int serve, vector <string> ingri){
            teaname = name;
            servings = serve;
            ingredients = ingri;
            cout<<"Main Constructor is called ! "<<endl;

        }

        void Display_Chai_details(){
            cout<<"Tea name :"<<teaname<<endl;
            cout<<"Servings :"<<servings<<endl;
            cout<<"Ingredients : ";
            for(string Ingre : ingredients){
                cout<<Ingre<<", ";
            }
            cout<<endl;
        }
    };


 
int main(){
    Chai QuickChai("Kullhad Tea");
    QuickChai.Display_Chai_details();
    Chai SpecialChai(4);
    SpecialChai.Display_Chai_details();
    Chai MilkChai({"Milk","Sugar","Tealeaves"});
    MilkChai.Display_Chai_details();
    
    return 0;

}