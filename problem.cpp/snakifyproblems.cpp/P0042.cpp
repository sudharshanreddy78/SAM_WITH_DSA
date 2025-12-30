/*given a number reverse it and first digit and last digit same or not

input = 2002
output = it is  a pelindromo*/


#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    int originalnum = num;
    int reversenum = 0;
    while(num>0){
        int remander = num%10;
        reversenum = (reversenum*10)+remander;
        num = num/10;

    }
    if(originalnum == reversenum){
        cout<<"YES IT is a pelindromo"<<endl;
    }else{
        cout<<"NO IS NOT a pelindromo"<<endl;
    }
}