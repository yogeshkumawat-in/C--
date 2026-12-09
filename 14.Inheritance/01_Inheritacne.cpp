#include<iostream>
#include<vector>

#include<string>
using namespace std;

//Base,Main,Parent,Original class
class Tea{
    protected:
        string Tea_name;
        int Servings;
    public:
        Tea(int serve,string name){
            Tea_name = name;
            Servings = serve;
            cout<<"Tea constructor called "<<Tea_name<<endl;
        }
        virtual void Brew() const{
            cout<<"Brewing "<<Tea_name<<"With generic method"<<endl; 

        }
        virtual void serve() const{
            cout<<"Serving "<<Tea_name<<"With generic method"<<endl; 

        }
        virtual ~Tea(){
            cout<<"Tea destructor called for "<<Tea_name<<endl;
        }

};


class Green_tea : public Tea {
    public:
        Green_tea(int serve) :Tea(serve,"Green tea "){
            cout<<"Green tea constructor is called "<<endl; 
        }

        void Brew() const override {
            cout<<"Brewing "<<Tea_name<<"by steeping green tea leaves "<<endl;
        }
        ~Green_tea(){
            cout<<"Green tea destructor called "<<endl;
        }
};

class Masala_tea : public Tea{
    public:
    Masala_tea(int serve) : Tea(serve,"Masala Tea"){
        cout<<"Masala Tea constructor is called "<<endl;

    }
    void Brew() const override final{//final is used so that is ensurees that this is final  function no class can override it
        cout<<"Brewing "<<Tea_name<<"by steeping green tea leaves "<<endl;
    }
    ~Masala_tea(){
        cout<<"Masala tea destructor is called "<<endl;     
    }
    

};

// class Spicy_tea : public Masala_tea{
//     public:
//         void Brew() const override{
//             cout<<"Brewing Spicy tea"<<endl;
//         }

//};
int main(){
    Tea* tea1 = new Green_tea(5);
    Tea* tea2 = new Masala_tea(2);

    tea1->Brew();
    tea1->serve();

    tea2->Brew();
    tea2->serve();
    delete tea1;
    delete tea2;
}