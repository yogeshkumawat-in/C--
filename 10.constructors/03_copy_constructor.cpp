#include <iostream>
#include<string>
#include<vector>
using namespace std;

class Cookies {
public:
    //string Cookie_types;  As we are dealing with pointers so we will use *
    string* cookie_types;
    int Cookies_count;
    vector<string> Cookie_ingredient;

    Cookies(string name,int serves,vector<string>ingri){
        //Cookie_types = name;
        cookie_types = new string(name);
        Cookies_count = serves;
        Cookie_ingredient = ingri;

    }
    Cookies(Cookies& other){
        cookie_types = new string(*other.cookie_types);
        Cookies_count = other.Cookies_count;
        Cookie_ingredient = other.Cookie_ingredient;
        cout<<"Copy constructor called "<<endl;

    }



    ~Cookies(){
        delete cookie_types;
        cout<<"Destructor called "<<endl; 
    }
    void displayCookiedetails(){
        cout<<"cookie name is "<<*cookie_types<<endl;
        cout<<"cookie quantity "<<Cookies_count<<endl;
        cout<<"Ingredients are :\n";
        for(string ingridient : Cookie_ingredient){
            cout<<ingridient<< " ,"<<endl;

        }
        cout<<endl;


    }





};
int main(){
    Cookies bestcookies("Chocolaty cookies",5,{"water","chocolate powder","wheat flour","sugar","Baking powder"});
    //bestcookies.displayCookiedetails();
   

    //copying the object 
    Cookies coopiedCookie = bestcookies;
    //coopiedCookie.displayCookiedetails();
    
    *bestcookies.cookie_types = "Modified cookies";
    cout<<"best cookies--------"<<endl;
    bestcookies.displayCookiedetails();
    cout<<"copied best cookies-------"<<endl; 
    coopiedCookie.displayCookiedetails();
     return 0;
}


 