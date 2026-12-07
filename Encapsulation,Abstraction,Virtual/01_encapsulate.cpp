#include<iostream>
#include<string>
#include<vector>
using namespace std;

class Bank_Account{
    private:
        string account_no;
        double balance;
    public:
        Bank_Account(string acc_no,double initial_balance){
            account_no = acc_no;
            balance = initial_balance;

        }
        //getter
        double getbalance() const {
            return balance; 
            cout<<"Balance "<<endl;

        }
        // Deposit amount
        void deposit(double amount){
            if(amount>0){
                balance += amount;
                cout<<"Amount Added successfully"<<endl;
                cout<<"Deposited amount is :"<<amount<<endl;
                
            }else{
                cout<<"Invalid amount "<<endl;
            }
            
        }

        //Withdraw amount
        void withdraw(double withdrawal_amount){
            if(withdrawal_amount>0||withdrawal_amount<=balance){
                cout<<"Amount withdrawal successfull"<<endl;
                cout<<"Amount withdrawn is :"<<withdrawal_amount<<endl;
                cout<<"Remaining amount is :"<<balance<<" rs"<<endl;

            }else{
                cout<<"Invalid withdrawal request !"<<endl;
            }
        }
    };

int main(){
    Bank_Account my_account("123332432" ,5000000);
    my_account.getbalance();
    my_account.deposit(10000);
    my_account.withdraw(3000000);



    return 0;
}