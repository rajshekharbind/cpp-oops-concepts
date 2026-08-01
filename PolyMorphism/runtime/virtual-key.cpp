#include<bits/stdc++.h>
using namespace std;

class Animal
{
    public:
 //virtual void eat()=0; // Pure virtual function, making Animal an abstract class
// Virtual function allows derived classes to override the base class method. When a base class pointer points to a derived class object, the derived class's overridden method is called instead of the base class's method. This is known as runtime polymorphism.
   virtual void eat()
    {
        cout<<"I can eat"<<endl;
    }
};
class Dog: public Animal
{
    public:
    void bark()
    {
        cout<<"I can bark"<<endl;
    }
};

int main(){
    Animal *A1;
    A1 = new Dog(); // Upcasting: A Dog object is being treated as an Animal object
    A1->eat(); // Calling the eat method from Animal class

}