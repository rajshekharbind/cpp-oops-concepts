#include<bits/stdc++.h>
using namespace std;

class Customer{
    private:
    string name;
    string email;
    string phone;
    int age;
    int acc_number;
    int balance;
    int *roi; // pointer to roi (return on investment) variable
    
   public:
//default constructor
    Customer(){
        name = "raj";
        email = "raj@example.com";
        phone = "9123456789";
        age = 30;
        acc_number = 123456;
        balance = 1000;
        roi = new int[100]; // dynamically allocate memory for roi
    }
//parameterized constructor
//this pointer is point to the current object of the class. It is used to refer to the current object of the class. It is used to access the members of the current object of the class.
//jis object ne call karta hai usi object ke liye this pointer ka use hota hai. and also usi object address ko store karke rakhata hai
    Customer(string n, string e, string p, int a, int acc, int b){
        this->name = n;
        this->email = e;
        this->phone = p;
        this->age = a;
        this->acc_number = acc;
        this->balance = b;
    }
    
   //constructor overloading  deffinition = " if a class has more than one constructor with different parameters, it is called constructor overloading."
   Customer(string n, string e, string p, int a, int acc){
        name = n;
        email = e;
        phone = p;
        age = a;
        acc_number = acc;
        balance = 0;
    }


    //inline constructor : definition = "if a constructor is defined inside the class, it is called inline constructor."
    // inline Customer(string n, string e, string p, int a, int acc, int b):name(n), email(e), phone(p), age(a), acc_number(acc), balance(b){

    // } 



    void display(){
        cout <<name << " " << email << " " << phone << " " << age << " " << acc_number << " " << balance << endl;
    }

    //coppy constructor : definition = "if a constructor is used to create a copy of an object, it is called copy constructor."
    Customer( Customer &c){
        name = c.name;
        email = c.email;
        phone = c.phone;
        age = c.age;
        acc_number = c.acc_number;
        balance = c.balance;
    }

};



int main(){
   Customer c1; //default constructor called
   Customer c2("John Doe", "john@example .com", "123-456-7890", 30, 123456, 1000); //parameterized constructor called 
   Customer c3("Jane Smith", "jane@example .com", "098-765-4321", 25, 654321); //overloaded constructor called
   c1.display();
   c2.display();
   c3.display();
   Customer c4(c2); // copy constructor called
   c4.display();

}