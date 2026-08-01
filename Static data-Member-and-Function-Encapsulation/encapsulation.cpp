#include<bits/stdc++.h>
using namespace std;
class Customer{
    private:
    string name;
    int acc_number;
    int balance;
    int age;

    public:
    Customer(string n,int acc,int b,int a=0){
        this->name = n;
        this->acc_number = acc;
        this->balance = b;
        this->age = a;
    }
    
    void deposit(int amount){
        if(amount > 0 and amount <= 10000){
            balance += amount;
        }
        else{
            cout<<"Invalid deposit amount!"<<endl;
        }
    }

    void withdraw(int amount){
        if(amount>0 and amount<=balance){
            balance -=amount;
        }
        else{
            cout<<"Invalid withdrawal amount!"<<endl;
        }
    }

    void updateAge(int a){
        if(a>0 and a<=120){
            age = a;
        }
        else{
            cout<<"Invalid age!"<<endl;
        }
    }


    
    void display(){
        cout << "Name: " << name << ", Account Number: " << acc_number << ", Balance: " << balance << ", Age: " << age << endl;
    }
    

    void displayTotalCustomers(){
       // cout << "Total Customers: " << Customer::total_customers << endl; 
    }


    void displayTotalBalance(){
        //cout << "Total Balance: " << Customer::total_balance << endl; 
    }

};

//Notes: abstraction: definition = "Abstraction is the process of hiding the implementation details and showing only the functionality to the user. It allows the user to focus on what the object does instead of how it does it."

int main(){
     Customer c1("Alice", 1001, 5000, 25);
     Customer c2("Bob", 1002, 3000, 30);
     Customer c3("Charlie", 1003, 7000, 35);
    c1.deposit(2000);
    c2.withdraw(1000);
    c2.deposit(500); 
    c1.updateAge(26);
    c1.display();
    c2.display();
    c3.display();
}