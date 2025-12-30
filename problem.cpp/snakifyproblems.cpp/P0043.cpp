#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    bool prime = true;
    int start = 2;
    while(start<n){
        if(n%start == 0){
            prime = false;
            break;
        }
        start++;

    }
    if(prime){
        cout<<"it is a  prime"<<endl;
    }else{
        cout<<"it is not a prime"<<endl;
    }
}