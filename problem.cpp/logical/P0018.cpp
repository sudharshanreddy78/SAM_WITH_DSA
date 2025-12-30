/*choclete
 
 input  = n,m
 output = K==m
 */

#include<iostream>
using namespace std;
int main(){
    int m,n,k;
    cin>>m>>n>>k;
    if(k%n==0 || k%m==0){
        cout<<"YES"<<endl;

    }else{
        cout<<"NO"<<endl;

    }
}