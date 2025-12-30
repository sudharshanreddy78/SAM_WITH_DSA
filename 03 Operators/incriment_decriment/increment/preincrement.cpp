#include<iostream>
using namespace std;
#define p(x) cout<<x<<endl;
int main() {
    int a;
    p("enter a : ") //2
    cin>>a;
    ++a;
    p(a)  //3 
    a = ++a; //4 
    p(a)
    return 0;

    
}