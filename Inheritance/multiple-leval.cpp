#include<bits/stdc++.h>
using namespace std;

class Person {
    protected:
    string name;
    public:
    void introuced()
    {
        cout<<"My name is "<<name<<endl;
    }
};

class Employee: public Person
{
    protected:
    int salary;
    public:
    void monthly_salary(){
        cout<<"My monthly Salary is: "<<salary<<endl;
    }
};

class Manager: public Employee
{
    public:
    string department;

    Manager(string name, int salary, string department)
    {
        this->name = name;
        this->salary = salary;
        this->department = department;
    };

    void work()
    {
        cout<<"I am leading the department "<<department<<endl;
    }
};


int main(){
   
    Manager m("Alice", 5000, "Sales");
    m.introuced(); // Calling the inherited method from Person class
    m.monthly_salary(); // Calling the inherited method from Employee class
    m.work(); // Calling the method from Manager class
    return 0;
}


