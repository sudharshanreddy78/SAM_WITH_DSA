/*https://snakify.org/en/lessons/while_loop/problems/seq_max/*/


#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int max = n;
    while(n!=0){
        cin>>n;
        if(max<n){
            max = n;

        }
        
    }
    cout<<max<<endl;
}