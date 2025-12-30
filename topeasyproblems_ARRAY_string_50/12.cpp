/*
Program to print all substrings of a given string
Input :  s = “abc”
Output :  “a”,  “b”,  “c”,  “ab”,  “bc”,  “abc”*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    for(int i =2;i<3;){
        for(int j = 1;j<s.length();j++){
           
            if(i <= s.length() && j+i+1 <= s.length()){
                cout<<s.substr(0,1)<<endl;
            }
            
        }
        break;
        
    }
    //     for(int i =1;i<s.length();){
    //     for(int j = 0;j<s.length();j++){
           
    //         if(i <= s.length() && i!=0){
    //             cout<<s.substr(2,4)<<endl;
    //         }
            
    //     }
    //     break;
        
    // }
}
// no clr