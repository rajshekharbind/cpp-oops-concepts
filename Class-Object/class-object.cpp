#include<bits/stdc++.h>
using namespace std;

class Student {
    private:
    string name;
    int age, rollNumber;
    string department;
    string grade;

    public:
    void setname(string s){
        if(s.length()==0){
            cout<<"Name cannot be empty"<<endl;
            return;
        }
        name = s;
    }
    void setage(int a){
        if(a<0 || a>100){
            cout<<"Age should be between 0 and 100"<<endl;
            return;
        }
        age = a;
    }
    void setrollNumber(int r){
        if(r<0 || r>100){
            cout<<"Roll number should be between 0 and 100"<<endl;
            return;
        }
        rollNumber = r;
    }
    void setdepartment(string d){
        if(d.length()==0){
            cout<<"Department cannot be empty"<<endl;
            return;
        }
        department = d;
    }
    void setgrade(string g){
        if(g.length()==0){
            cout<<"Grade cannot be empty"<<endl;
            return;
        }
        grade = g;
    }

    void getname(){
        cout <<  name << endl;
    }
    void getage(){
        cout <<  age << endl;
    }
    void getrollNumber(){
        cout <<  rollNumber << endl;
    }

    void getdepartment(){
        cout <<  department << endl;
    }

    void getgrade(int pin){
        if(pin == 1234){
            cout << grade << endl;
        }
        else{
            cout << "Invalid pin" << endl;
        }
    }


};

int main(){
    Student S1;
    // S1.setname("John Doe");
    // S1.setage(20);
    // S1.setrollNumber(12345);
    // S1.setdepartment("Computer Science");
    // S1.setgrade("A");
    // cout << "Student Name: " << S1.name << endl;
    // cout << "Student Age: " << S1.age << endl;
    // cout << "Student Roll Number: " << S1.rollNumber << endl;
    // cout << "Student Department: " << S1.department << endl;
    // cout << "Student Grade: " << S1.grade << endl;
    S1.setname("John Doe");
    S1.setage(20);
    S1.setrollNumber(12345);
    S1.setdepartment("Computer Science");
    S1.setgrade("A");

    cout<<"student name: ";S1.getname();
    cout<<"student age: ";S1.getage();
    cout<<"student roll number: ";S1.getrollNumber();
    cout<<"student department: ";S1.getdepartment();
    cout<<"student grade: ";S1.getgrade(1234);

    // Student S2;
    // S2.name = "Jane Smith";
    // S2.age = 19;
    // S2.rollNumber = 12346;
    // S2.department = "Mathematics";
    // S2.grade = "B";
    // cout << "Student Name: " << S2.name << endl;
    // cout << "Student Age: " << S2.age << endl;
    // cout << "Student Roll Number: " << S2.rollNumber << endl;
    // cout << "Student Department: " << S2.department << endl;
    // cout << "Student Grade: " << S2.grade << endl;

    return 0;
}