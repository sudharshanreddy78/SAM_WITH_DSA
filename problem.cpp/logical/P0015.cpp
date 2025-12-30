/* find the max number of equal variables

 input = 12 12 3
 output = 2
  
 input = 23 32 23
 output = 1
 */


#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    int ans = 1;
    cin>>a>>b>>c;
    if(a==b || a==c || b==c){
        ans = 2;
    }
    if(a==b && b==c){
        ans = 3;
    }
    cout<<ans<<endl;
}    