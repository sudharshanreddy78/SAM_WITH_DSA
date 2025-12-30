#include<iostream>
using namespace std;
int testscopping(){
    int a = 10;
    int b = 20;
    cout<<"Test scoping "<<endl;
    cout<<a<<" "<<b<<endl;
}
int main(){
    int a = 122;
    int b = 100;
    testscopping();
    cout<<"MAIN FUNCTION"<<endl;
    cout<<a<<" "<<b<<endl;
}