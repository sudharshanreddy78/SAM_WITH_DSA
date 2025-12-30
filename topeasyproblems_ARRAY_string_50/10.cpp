/*
Given a string s of lowercase English letters, the task is to find the first 
non-repeating character. If there is no such character, return ‘$’.

Examples: 

Input: s = “geeksforgeeks”
Output: ‘f’
Explanation: ‘f’ is the first character in the string which does not repeat*/
#include<iostream>
using namespace std;
int main(){
    string s ;
    cin>>s;
    int count = 0;
    for(int i = 0;i<s.length();i++){
        if(count == 1){
            cout<<s[i]<<endl;
        }
        for(int j  =i;j<s.length();j++){
            count=1;
            if(s[i] == s[j] && j!=i){
              count++;
            }
        }
    }
}
