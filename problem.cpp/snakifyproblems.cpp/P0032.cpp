#include<iostream>
using namespace std;
int main(){
    int a1,a2,a3,b1,b2,b3;
    cin>>a1>>a2>>a3>>b1>>b2>>b3;
    int s1,s2;
    int j = a1+a2+a3,m = b1+b2+b3;
    if (a1>a2 && a1>a3){
        s1 = a1;
    }else if(a2>a3){
        s1 = a2;
    }else{
        s1 = a3;
    }
     if (b1>b2 && b1>b3){
        s2 = b1;
    }else if(b2>b3){
        s2 = b2;
    }else{
        s2 = b3;
    }
    int k = j-s1;
    int v = m-s2;
    if(k>v){
        cout<<"J win";
    }else if(k<v){
        cout<<"M win";
    }else{
        cout<<"qit";
    }
}
            
