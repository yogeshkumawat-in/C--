#include<iostream>
#include<string>
#include<vector>
using namespace std;

class Tea{
    public:
        virtual void prepare_ingredients() = 0;//pure virtual function 
        virtual void brew() = 0;
        virtual void serve() = 0; 

        void maketea(){
            prepare_ingredients();
            brew();
            serve();

        }
};

//derived class
class Green_tea:public Tea{
public:
    void prepare_ingredients() override {
        cout<<"Green leaves and water is ready "<<endl;
    }
    void brew() override {
        cout<<"Green Tea brewed"<<endl;

    }
    void serve() override {
        cout<<"Green Tea served "<<endl;
        
    }

};

class Masala_tea:public Tea{
public:
    void prepare_ingredients() override {
        cout<<"Masala, Green leaves and water is ready "<<endl;
    }
    void brew() override {
        cout<<"Masala Tea brewed"<<endl;

    }
    void serve() override {
        cout<<"Masala Tea served "<<endl;
        
    }

};


int main(){
    Masala_tea masala_tea;
    Green_tea green_tea;
    masala_tea.maketea();
    green_tea.maketea();

    return 0;
}