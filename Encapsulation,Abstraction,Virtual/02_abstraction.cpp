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
        cout<<"Tea brewed"<<endl;

    }
    void serve() override {
        cout<<"Tea served "<<endl;
        
    }

};