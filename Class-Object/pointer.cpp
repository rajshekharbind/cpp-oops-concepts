#include<bits/stdc++.h>
using namespace std;

class Student{
    public:
    string name;
    int age;
    int roll;
    string department;

};
int main(){
    Student *s = new Student();
    (*s).name = "John";
    (*s).age = 20;
    (*s).roll = 101;
    (*s).department = "Computer Science";

    cout << "Name: " << (*s).name << endl;
    cout << "Age: " << (*s).age << endl;
    cout << "Roll Number: " << (*s).roll << endl;
    cout << "Department: " << (*s).department << endl;

    return 0;
}