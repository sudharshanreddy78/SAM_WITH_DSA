#include<iostream>
using namespace std;
#define p(c) cout<<c<<endl;
int main(){
    int age; //4
    p("Enter your age: ")
    cin>>age;
    string man ;
    char elder;
    // man = (age>=18)? "eligible for Vote":"Not eligible for Vote";
    elder = (age>=13) && (age<18) ? 'Y':'N';
    p(man)
    p("you are elder "<<elder)
    return 0;
}