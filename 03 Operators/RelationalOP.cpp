#include<iostream>
using namespace std;
int main() {
    int a,b;
    cout<<"Enter a value : "<<endl;
    cin>>a;
    cout<<"Enter b value : "<<endl;

    cin>>b;
    int equl_to,not_equl_to,Lessthen,greterthen,Lessthen_equlto,greterthenequlto;
    equl_to = a==b;
    not_equl_to = a!=b;
    Lessthen = a<b;
    greterthen = a>b;
    Lessthen_equlto = a<=b;
    greterthenequlto = a>=b;
    cout<<"equl to : "<<equl_to<<endl;
    cout<<"not equl to : "<<not_equl_to<<endl;
    cout<<"Lessthen : "<<Lessthen<<endl;;
    cout<<"greterthen : "<<greterthen<<endl;
    cout<<"lesthen equl to "<<Lessthen_equlto<<endl;
    cout<<"greter then equl to "<<greterthenequlto<<endl;
    return 0;
}