#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> a(20,0);
    cout<<"before capacity "<<a.capacity()<<endl;
    a.push_back(1);
    cout<<"ofter capacity"<<a.capacity()<<endl;
    return 0;
}