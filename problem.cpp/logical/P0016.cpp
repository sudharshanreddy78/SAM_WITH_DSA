/* leap year 
   input = 2004
   output = Leap year
   
   input = 2003
   output = not leap year
   
   A year is a leap year if :
   1) it is a divisible by 4 and it is a not divisible by 100 but it can be divisible 400;
   */



#include<iostream>
using namespace std;
int main(){
    int leap;
    cout<<"Enter a leap year "<<endl;
    cin>>leap;
    bool a = false;
    if((leap%4==0) && ((leap%100!=0) || (leap%=400))){
        a = true;
    }
    cout<<a<<endl;
    return 0;
}