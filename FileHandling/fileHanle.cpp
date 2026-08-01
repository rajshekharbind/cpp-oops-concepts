#include<bits/stdc++.h>
using namespace std;
int main(){
    ofstream fout;
    fout.open("sample.txt");
    fout<<"Hello, World!"<<endl;
    fout.close();


    ifstream fin;
    fin.open("sample.txt");
    string line;
    char c;
    fin>>c;
    c = fin.get(); // Read the next character after the first one
    while(!fin.eof())
    {
        cout<<c<<endl;
        fin>>c;
        c = fin.get(); // Read the next character after the one just read
    }
    fin.close();
}