#include<bits/stdc++.h>
using namespace std;

class Human{
    private:
    int a;
    protected:
    int b;
    public:
    int c;

    void fun(){
        a = 10;
        b = 20;
        c = 30;
    }
    void display(){
        cout<<a<<" "<<b<<" "<<c<<endl;
    }
};

int main(){
  
    Human h;
    //h.a = 10; // error: 'int Human::a' is private within this context
    //h.b = 20; // error: 'int Human::b' is protected within this context
    h.c = 30; // ok: 'int Human::c' is public within this context
    h.fun();
    h.display();

    return 0;
}