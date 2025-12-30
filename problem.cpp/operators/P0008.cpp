/* Divisible by 6 
   input : 36 
   output : Divisicle 
   
   */

#include<bits/stdc++.h>
using namespace std;
#define P(x) cout<<x<<endl;
int main() {
    int a;
    cin>>a;
    string divistion;
    divistion = (a%3==0) && (a%2==0) ? "Divisible": "NOT Divisible";
    P(divistion)
    return 0;
}

