//sort notes: constructer how to work parrent to child class and destructer how to work child to parrent class: define the destructer in both class and see the output
// In this example, we have a base class Human and a derived class Student. The destructors for both classes are defined, and when an object of the Student class is destroyed, the destructors are called in the order of derived class first followed by the base class. This demonstrates how destructors work in inheritance in C++.


#include<bits/stdc++.h>
using namespace std;
class Human{
    protected:
    string name;
    int age;
    public:
    // Human(){
    //     cout<<"Human constructor called"<<endl;
    // }
    // ~Human(){
    //     cout<<"Human destructor called"<<endl;
    // }

    void work(){
        cout<<"Human is working"<<endl;
    }


};
class Student: public Human{
    int roll_no;
    int marks;
    public:
    Student(string n,int a,int r,int m){
        this->name = n;
        this->age = a;
        this->roll_no = r;
        this->marks = m;
    }
    
    //  Student(){
    //     cout<<"Student constructor called"<<endl;
    // }
    // ~Student(){
    //     cout<<"Student destructor called"<<endl;
    // }
    
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Roll No: "<<roll_no<<endl;
        cout<<"Marks: "<<marks<<endl;
    }

};
int main(){
    Student s("Alice", 20, 1, 85);
    Student s2("Bob", 22, 2, 90);
    s.work(); // Calling the inherited method from Human class
    s.display(); // Calling the display method
    s2.display(); // Calling the display method for s2
    return 0;
}