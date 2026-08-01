#include<bits/stdc++.h>
using namespace std;

class Student{
    string name;
    int *data;
    public:
    Student(){
        name = "John Doe";
        data = new int[10]; // dynamically allocate memory for data
        cout << "Default constructor called" << endl;
    }
    //parameterized constructor definition: A parameterized constructor is a special member function of a class that is used to initialize objects of that class with specific values. It takes parameters that are used to set the initial state of the object when it is created. This allows for more flexible and customized object creation, as different objects can be initialized with different values based on the arguments passed to the constructor.
    Student(string n){
        name = n;
        data = new int[10]; // dynamically allocate memory for data
        cout << "Parameterized constructor called" << endl;
    }


    // destructor definition: A destructor is a special member function of a class that is executed whenever an object of its class goes out of scope or is explicitly deleted. It has the same name as the class but is preceded by a tilde (~) and does not take any parameters nor does it return any value. The primary purpose of a destructor is to free resources that the object may have acquired during its lifetime, such as dynamically allocated memory, file handles, or network connections.
    ~Student(){
        cout << "Destructor called" << endl;
        delete data; // free the memory allocated for data
    }
};

int main(){
    
    Student s1("Joh Doe"),s2("Jane Smith"),s3("Bob Johnson"); // default constructor called
    return 0;
}