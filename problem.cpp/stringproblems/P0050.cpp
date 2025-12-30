/* sarching 
   "sam"
   inpt = a
   output = 2
   second character position ?
   a is second 
 */

#include<iostream>
using namespace std;
int main(){
    string sarch;
    string givemechar;
    string s;
    cin>>sarch;
    cin>>givemechar;
    for(int i = 0;i<=sarch.length();i++){
        s = sarch[i];
        if(s == givemechar){
            cout<<i+1<<endl;
            break;
        }
    }
}