#include<iostream>
using namespace std;
int testscopping(){
    int a = 10;
    int b = 20;
    cout<<"Test scoping "<<endl;
    cout<<a<<" "<<b<<endl;
    return 0;
}
int sam(){
    cout<<"SAM"<<endl;
    return 0;
}
int gopi(){
    cout<<"gopi"<<endl;
    return 0;
}int bomb(){
    cout<<"loodsdfsj"<<endl;
    return 0;
}
int main(){
    int a = 122;
    int b = 100;
    testscopping();
    sam();
    gopi();
    bomb();
    cout<<"MAIN FUNCTION"<<endl;
    cout<<a<<" "<<b<<endl;
    return 0;
}