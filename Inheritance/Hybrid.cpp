#include<bits/stdc++.h>
using namespace std;
 //student
 //boys
 //girls
 //male
 //female

 class Student{

    public:
    void print()
    {
        cout<<"I am a Student"<<endl;
    }
 };

class Male
{
    public:
    void Maleprint()
    {
        cout<<"I am a Male"<<endl;
}
};
class Female
{
    public:
    void Femaleprint()
    {
        cout<<"I am a Female"<<endl;
    }
};

 class Boys: public Student , public Male {
    public:
    void Boysprint()
    {
        cout<<"I am a Boy"<<endl;
    }
 };

class Girls: public Student , public Female {

    public:
    void Girlsprint()
    {
        cout<<"I am a girl"<<endl;
    }
};

int main(){
    Boys b;
    Girls g;
    b.Boysprint();
    g.Girlsprint();
    b.Maleprint();
    g.Femaleprint();
    return 0;
}