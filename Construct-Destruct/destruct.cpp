#include<bits/stdc++.h>
using namespace std;

class Customer{
    string name;
    int *data;
    public:
    
    Customer(){
        name = "Default Name";
        data = new int[10]; // dynamically allocate memory for data
        cout << "Default constructor called" << endl;
    }



    Customer(string name){
        
        this->name = name;
        //data = new int[10]; // dynamically allocate memory for data
        cout << "Parameterized constructor called : " << name << endl;
    }

    ~Customer(){
        cout << "Destructor called for Customer object: " << name << endl;
        //delete[] data; // free the memory allocated for data
    }
};
int main(){
    Customer c1("raj"),c2("rahul"),c3("ravi"); // parameterized constructor called
    Customer *c4 = new Customer("rohit");
    delete c4; // destructor called for c4
}