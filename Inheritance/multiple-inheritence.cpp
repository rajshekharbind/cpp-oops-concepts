#include<bits/stdc++.h>
using namespace std;

class Engineer
{
    public:string specilization;

    void work()
    {
        cout<<"I am working as an Engineer in "<<specilization<<endl;
    }
};
class Youtuber
{
    public:
    int subscribers;

    void create_content()
    {
        cout<<"I am creating content on my channel "<<subscribers<<endl;
    }
};


class TechYoutuber: public Engineer, public Youtuber
{
    public:
    string name;

    TechYoutuber(string name, string specilization, int subscribers)
    {
        this->name = name;
        this->specilization = specilization;
        this->subscribers = subscribers;
    }
    
     void showcase(){
        cout<<"I am "<<name<<endl;
        work();
        create_content();
     }
};

int main(){
    
    TechYoutuber A1("Alice", "Software Development", 100000);
    A1.showcase(); // Calling the showcase method
    return 0;
}