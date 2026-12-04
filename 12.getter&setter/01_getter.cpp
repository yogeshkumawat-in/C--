#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Chai{
    private:
        int servings;
        string teatype;
        vector <string> Ingredients; 

    public:
        Chai(){
            teatype = "Unknown Tea";
            servings = 6;
            Ingredients = {"Water","Milk","Tea Leaves", "Mint","Sugar"};
        }
        Chai(int serve,string teaname,vector<string>Ingri){
            servings = serve;
            teatype = teaname;
            Ingredients = Ingri;
            
        }
        //Getter
        string getTeanames(){
            return teatype;

        }
        //Setter
        void setTeaname(string Name){
            //here we can write any logic
            //like we want to take users input and have to show modified value
            teatype = Name;

        }

        // Getter for servings
        int getservings(){
            return servings;
        }


        // Setter for Servings
        void setServings(int Serve){
            servings = Serve;
            
        }

        //Getter for Ingredients

        vector<string> getingredients(){
            return Ingredients;
        }

        //Setter for Ingredients

        void setIngredients(vector<string> ingri){
            Ingredients = ingri;

        }
        void Display_Chai_details(){
            cout<<"Tea name :"<<teatype<<endl;
            cout<<"Servings :"<<servings<<endl;
            cout<<"Ingredients : ";
            for(string Ingre : Ingredients ){
                cout<<Ingre<<", ";
            }
            cout<<endl;
        }
}; 

int main(){
    Chai chai;
    chai.setTeaname("Ginger Tea");
    chai.setServings(34);
    chai.setIngredients({"Water","Lemon","Tea Leaves","Milk"});
    chai.Display_Chai_details();
    return 0;
}