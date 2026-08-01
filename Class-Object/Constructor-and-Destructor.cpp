#include<bits/stdc++.h>
using namespace std;
class Car{
    private:
    string brand;
    string model;
    string color;
    int year;
    int mileage;
    int price; 
    public:

//default constructor
    Car(){
        brand = "";
        model = "";
        color = "";
        year = 0;
        mileage = 0;
        price = 0;
    }

//parameterized constructor
    Car(string b, string m, string c, int y, int mi, int p){
        brand = b;
        model = m;
        color = c;
        year = y;
        mileage = mi;
        price = p;
    }

   //constructor overloading 
   Car(string b, string m, string c, int y, int mi){
        brand = b;
        model = m;
        color = c;
        year = y;
        mileage = mi;
        price = 0;
    }




//display function
    void display(){
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Color: " << color << endl;
        cout << "Year: " << year << endl;
        cout << "Mileage: " << mileage << endl;
        cout << "Price: $" << price << endl;
    }
//destructor
    ~Car(){
        cout << "Destructor called for Car object" << endl;
    }

};



  

//


int main(){
      
    Car c1;
    Car c2("Toyota", "Camry", "Blue", 2020, 15000, 25000);
    c1.display();
    c2.display();
    return 0;
}