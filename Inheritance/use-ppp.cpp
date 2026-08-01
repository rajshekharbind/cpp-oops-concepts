#include<bits/stdc++.h>
using namespace std;

class Human{
    private:// data members of base class are private and can not be inherited by derived class.
    string relegion, gender;
    public:// notes: if we make the data members of base class as private then they will not be inherited by derived class. but if we make them protected then they will be inherited by derived class and can be accessed by derived class.
     string name;
     int age, weight;
};
class Student: public Human{// public inheritance means that the public members of base class will be inherited as public members of derived class and protected members of base class will be inherited as protected members of derived class.
    private:  // data members of derived class are private and can not be accessed by main function.
    string school_name;
    int roll__no;
    int marks;

    public: // public members of derived class can be accessed by main function.
    // void func(string n, int a, int w){
    //     name = n;
    //     age = a;
    //     weight = w;
    // }
     Student(string n,int a,int w,string s,int r,int m){
        this->name = n;
        this->age = a;
        this->weight = w;
        this->school_name = s;
        this->roll__no = r;
        this->marks = m;
     }
     
    void display(){
        cout<<"Name: "<<name<<" Age: "<<age<<" Weight: "<<weight<<" School: "<<school_name<<" Roll No: "<<roll__no<<" Marks: "<<marks<<endl;
    }

};

class Teacher: public Human{
    private:
    int salary,id;

    public:
    void display(){
        cout<<"Name: "<<name<<" Age: "<<age<<" Weight: "<<weight<<endl;
    }
};



int main(){
    
    Student s("Rohit", 20, 60, "ABC School", 1, 85);
    s.display();
    Teacher t; // we can not access the private members of base class in derived class. so we can not set the values of name, age and weight in teacher class. we can only access the public members of base class in derived class.
    t.name = "Mr. Sharma";
    t.display();

    return 0;
}
