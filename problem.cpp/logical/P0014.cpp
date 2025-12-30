/* calcultion 
   welcome to sam calculaton 
   a. addition 
   b. subtraction
   c. multiplication
   d. division
   e. Modulo

   enter your option:

   enter 2 numbers:

*/


#include<iostream>
using namespace std;
#define p(x) cout<<x<<endl;
int main(){
    p("welcome to sam calculation")
    p("a. Addition")
    p("b. subtraction")
    p("c. multiplication")
    p("d. division")
    p("e. Modulo")

    char option ;
    p("enter your option : ")
    cin>>option;

    int num1,num2;
    p("Enter Two numbers : ")
    cin>>num1>>num2;

    if (option =='a'){
        p("Addition = "<<num1+num2)
    }
    
    if (option == 'b'){
        p("subtraction = "<<num1-num2)
    }

    if (option == 'c'){
        p("multiplication = "<<num1*num2)
    }

    if (option == 'd'){
        p("division = "<<num1/num2)
    }
    if (option == 'e'){
        p("Modulo = "<<num1%num2)
    }else{
        p("Invalid your Enter ")
    }

}