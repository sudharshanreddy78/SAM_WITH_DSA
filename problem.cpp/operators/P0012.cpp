  /*your mother has sent you to the milkman with  a cylindical bottle
    you have to pay the milkman the price of the bottle full of milk it rate of 40
    per liter of milk. you are giving the redios ad the higthof the bottle in cebtimeter pi= 3.14
    V = pi r*r h
    also 1 liter  = 1000cm*
    input : 5.24
    output : 75.36

  */
#include<bits/stdc++.h>
using namespace std;
int main(){
    float redios,hight,pi = 3.14;
    cin>>redios>>hight;
    float Volume;
    Volume = (redios*redios*pi*hight);
    Volume = (Volume/1000);
    Volume = (Volume*40);
    cout<<fixed<<setprecision(2)<<Volume<<endl;
    return 0;

}