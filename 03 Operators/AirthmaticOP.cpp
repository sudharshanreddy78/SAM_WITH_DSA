#include<iostream>
using namespace std;
int main() {
    int a,b;
    cout<<"Enter a value: "<<endl;
    cin>>a;
    cout<<"Enter b value: "<<endl;
    cin>>b;
    int addition,subtraction,multiplication,division,modulo;
    addition = a+b;
    subtraction = a-b;
    multiplication = a*b;
    division = a/b;
    modulo = a%b;
    cout<<"Addition = "<<addition<<endl;
    cout<<"subtraction = "<<subtraction<<endl;
    cout<<"multiplication = "<<multiplication<<endl;
    cout<<"division = "<<division<<endl;
    cout<<"modulo = "<<modulo<<endl;
    return 0;
}