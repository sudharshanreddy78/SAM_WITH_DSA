#include<iostream>
using namespace std;
int main(){
    cout<<"ENTRE tour number :"<<endl;
    int num;
    cin>>num;
    bool prime  = true;
    int i = 2;
    for(;num>i;i++){
         if(num%i==0){
            prime = false;
            break;
         }
    }
    if(prime){
        cout<<"prime "<<endl;
    }else{
        cout<<"not prime"<<endl;
    }
}