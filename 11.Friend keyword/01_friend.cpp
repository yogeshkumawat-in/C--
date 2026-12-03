#include<iostream>
#include<string>
#include<string>
using namespace std;

class Chai{
    private:
        string tea_name;
        int servings;
    public:
        Chai(string Name,int serve){
            tea_name = Name;
            servings = serve;
        }
        friend bool compareservings(const Chai & Chai1,const Chai & Chai2);// we are accessing the servings and teanames by declaring friend

        void display() const{
            cout<<"Tea name : "<<tea_name<<endl;

        }
};

bool compareservings(const Chai &Chai1,const Chai & Chai2){

return Chai1.servings>Chai2.servings ;
}

int main(){
    Chai masalaChai("Masala Chai",4);
    Chai gingerchai("Ginger chai ",1);
    masalaChai.display();
    gingerchai.display();

    if(compareservings(masalaChai,gingerchai)){
        cout<<"Masala chai is more "<<endl;

    }else{
        cout<<"Masala chai is less "<<endl;
    }
    return 0;
}