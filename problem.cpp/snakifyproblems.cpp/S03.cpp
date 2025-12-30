#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int divisior = 2;
    while(true){
        if(n%divisior==0){
            cout<<divisior<<endl;
            break;
        }
        divisior++;
    }  

}