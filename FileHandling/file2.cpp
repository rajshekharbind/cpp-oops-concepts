#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>arr(5);
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }

    ofstream fout;
    fout.open("sample.txt");
    fout<<"Hello, World!"<<endl;

    for(int i=0;i<5;i++){
        fout<<arr[i]<<" ";
    }
    fout<<"\nSorted Array: ";
    fout.close();
    sort(arr.begin(),arr.end());



}