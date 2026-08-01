#include<bits/stdc++.h>
#include<exception>
using namespace std;

class MyException{


    protected:
    string message;

    public:
     MyException(string msg)
    {
       this->message = msg;
    }
    
    string what()
    {
        return message;
    }
};

int main(){
    int a, b;
    cout<<"Enter two Numbers: ";
    cin>>a>>b;

    try{
        int *p = new int[1000000]; // Allocate a reasonable amount of memory
        cout<<"Memory allocated successfully."<<endl;
        delete[] p; // Freeing the allocated memory
    }

    catch(const std::exception & e)
    {
        cout<<"Exception Occured: at line 9: "<<e.what()<<endl; // Catching the exception and printing the error message
    }
};