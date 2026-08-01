#include<bits/stdc++.h>
using namespace std;
class Human{
    protected:
    string name;
    int age;
    public:

    Human(){}

    Human(string name, int age)
    {
         this->name = name;
         this->age = age;
    }
    void display()
    {
        cout<<"My name is "<<name<<" and I am "<<age<<" years old"<<endl;
    }

    void work()
    {
      cout<<"I am working as a Human"<<endl;
    }
};
class Student: public Human
{
    int roll_no, fees;
    public:
    Student(string name, int age, int roll_no, int fees): Human(name, age)
    {
        this->roll_no = roll_no;
        this->fees = fees;
    }
    void display(){
        cout<<"My name is "<<name<<" and I am "<<age<<" years old. My roll number is "<<roll_no<<" and my fees is "<<fees<<endl;
    }
};
class Teacher: public Human
{
    int salary;
    public:
    Teacher(string name, int age, int salary){
        this->name = name;
        this->age = age;
        this->salary = salary;
    }

    void display(){
        cout<<"My name is "<<name<<" and I am "<<age<<" years old. My salary is "<<salary<<endl;
    }
};

int main(){
    
    Student s("Alice", 20, 101, 5000);
    s.display(); // Calling the display method from Student class
    s.work(); // Calling the inherited method from Human class

    Teacher t("Bob", 35, 70000);
    t.display(); // Calling the display method from Teacher class
    t.work(); // Calling the inherited method from Human class

    return 0;
}
