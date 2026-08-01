#include<bits/stdc++.h>
using namespace std;

class Area{
    public:
    int area(int r)
    {
        return 3.14*r*r;
    }

    int area(int l, int b)
    {
        return l*b;
    }
};
int main()
{
    Area A1,A2;
    cout<<A1.area(5)<<endl;
    cout<<A2.area(10,20)<<endl;
}