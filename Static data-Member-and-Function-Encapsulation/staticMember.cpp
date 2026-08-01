#include<bits/stdc++.h>
using namespace std;

class Customer{
    string name;
    int acc_number,balance;
    static int total_customers; // static member variable to keep track of total customers and only one time created and shared by all objects of the class
    static int total_balance; // static member variable to keep track of total balance and only one time created and shared by all objects of the class

    public:
    Customer(string n, int acc, int b){
        this->name = n;
        this->acc_number = acc;
        this->balance = b;
        total_customers++; // increment the total customers count
        total_balance += b; // increment the total balance
    }
    

    // static member function to access static member variable and can be called using class name without creating an object of the class and part of class
    static void accessStaticMember(){
        cout << "Total Customers: " << total_customers << endl; // access static member variable using class name
        cout << "Total Balance: " << total_balance << endl; // access static member variable using class name
    }


    void deposit(int amount){
        if(amount > 0){
            balance += amount;
            total_balance += amount; // increment the total balance
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }
    
    void withdraw(int amount){
        if(amount > 0 && amount <= balance){
            balance -= amount;
            total_balance -= amount; // decrement the total balance
        } else {
            cout << "Invalid withdrawal amount!" << endl;
        }
    }




    
    void display(){
        cout << "Name: " << name << ", Account Number: " << acc_number << ", Balance: " << balance << endl;
    }


    void displayTotalCustomers(){
    cout << "Total Customers: " << Customer::total_customers << endl; // access static member variable using class name
}

};


int Customer::total_customers = 0; // definition of static member variable
int Customer::total_balance = 0; // definition of static member variable

int main(){
    Customer A1("raj",123456,1000);
    Customer A2("rahul",123457,2000);
    Customer A3("ravi",123458,3000);
    cout << "Static Member and Function Encapsulation" << endl;
    // A1.display();
    // A2.display();
    // A3.display();
    // A1.displayTotalCustomers();
    // A2.displayTotalCustomers();
    // A3.displayTotalCustomers();
    A1.deposit(1500);
    A2.withdraw(500);
    Customer::accessStaticMember(); // access static member function using class name
    return 0;
}
