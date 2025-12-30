#include<iostream>
using namespace std;
#define p(x) cout<<x<<endl;
int main(){
    int a,b;
    p("Enter a:")
    cin>>a;
    p("Enter b")
    cin>>b;
    a = a%b;
    a %= b;
    a += b;
    p("a = : "<<a) 
    return 0;   
}