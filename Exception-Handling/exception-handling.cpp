#include<bits/stdc++.h>
using namespace std;
class Customer{
    string name;
    int balance;
    int account_number;

    public:
    Customer(string name, int balance, int account_number)
    {
        this->name = name;
        this->balance = balance;
        this->account_number = account_number;
    };

    //deposit method
    void deposit(int amount)
    {
        if(amount > 0)
        {
            balance += amount;
            cout<<"Depositeb: "<<amount<<" New Balance: "<<balance<<endl;
        }
        else
        {
            // cout<<"Invalid amount. Please enter a positive value."<<endl;
            throw "Invalid amount. Please enter a positive value.";
        }
    };

   // withdraw amount method
    void withdraw(int amount)
    {
        if(amount >0 && amount <= balance)
        {
            balance -= amount;
            cout<<"withdraw: "<<amount<<" New Balance: "<<balance<<endl;
        }
        else if(amount > balance)
        {
            throw "Insufficient balance.: ";
        }
        else
        {
            throw "Invalid amount. Please enter a positive value.";
        }
    };

};
int main(){
      Customer C1("raj", 1000, 12345);

      try{
       C1.deposit(500);
      C1.withdraw(3200);
      } catch(   const char *e )
      {
        cout<<"Exception Occured: "<<e<<endl;
      }
     
}