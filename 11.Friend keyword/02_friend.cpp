#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Fruits{
    private:
        int Weight;
        string Fruit_types;
    public:
    
        Fruits(int mass, string fruittype){
            Weight = mass;
            Fruit_types = fruittype;
        }
        friend bool compareFruits(const Fruits &Fruits1,const Fruits &Fruits2);

        void display() const{
            cout<<"Fruit name : "<<Fruit_types<<endl;

            
        }
        


};

bool compareFruits(const Fruits &Fruits1,const Fruits &Fruits2){

return Fruits1.Weight>Fruits2.Weight;

}


int main(){

    Fruits FRUIT1(5,"APPLE");
    Fruits FRUIT2(10,"Orange");
    FRUIT1.display();
    FRUIT2.display();
    

    if(compareFruits(FRUIT1,FRUIT2)){
        cout<<"Fruit 1 is more"<<endl;

    }else{
        cout<<"Fruit 2 is more "<<endl;

    }

    return 0;

}