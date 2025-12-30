//1. Check if a String is Palindrome Using Recursion

#include<bits./stdc++.h>
using namespace std;
int main(){
    string input;
    cin>>input;
    string s = "";
    for(int i = 0;i<input.length();i++){
       s = input[i]+s;
        
    }
    cout<<s<<endl;
    if(s == input){
        cout<<"true"<<endl;
    }else{
        cout<<"false"<<endl;
    }

    return 0;
}