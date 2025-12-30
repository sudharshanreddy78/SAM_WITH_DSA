/*Choclete 
input = n=10,m=19;
output = yes , not
*/

#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    if(m%2==0 && n%2==0){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }
    return 0;
}