#include<bits/stdc++.h>
using namespace std;

class Complex{
    int real, img;
    public:
    
    Complex(){

    };

    Complex(int real, int img)
    {
        this->real = real;
        this->img = img;
    };
    void display()
    {
        cout<<real<<" + "<<img<<"i"<<endl;
    };
    
    // Overloading the '+' operator to add two Complex numbers
    //explain how to real and img is private still we can access it in the operator overloading function : answer: In C++, when you define a member function (including operator overloads) within a class, that function has access to the private members of that class. This is because member functions are considered part of the class's interface and can access all members, regardless of their access specifier (public, protected, or private).
    Complex operator+(Complex &C)
    {
        return Complex(real + C.real, img + C.img);
    };


};

int main(){
    
    Complex C1(3,4), C2(5,6);
    Complex C3 = C1 + C2; // This will cause a compilation error because the '+' operator is not overloaded for the Complex class
    C3.display(); // This line will not be executed due to the compilation error

}