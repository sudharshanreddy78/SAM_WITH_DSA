/*Given two strings s1 and s2 consisting of lowercase characters, 
the task is to check whether the two given strings are anagrams of each other or not. 
An anagram of a string is another string that contains the same characters, 
only the order of characters can be different.

Examples:

Input: s1 = “geeks”  s2 = “kseeg”
Output: true*/ 

#include<bits/stdc++.h>
using namespace std;
int main(){
    string s1;
    string s2;
    getline(cin,s1);
    getline(cin,s2);
    int count = 0;
    int count1 = 0;
    if(s1.length()==s2.length()){
            // for(int i = 0;i<s1.length();i++){
            //     if(97<= s1[i] <=122){
            //         count++;
            //     }
            // }
            // for(int j = 0;j<s2.length();j++){
            //     if(97<= s2[j] <=122){
            //         count1++;
            //     }
            // }
            count = 0;
            for(int i =0;i<s1.length();i++){
                for(int j = 0;j<s2.length();j++){
                    if(s1[i] == s2[j]){
                        count++;
                        break;
                    }

                }
            }
            cout<<count<<endl;
            if(count == s1.length()){
                cout<<"TRUE"<<endl;
            }else{
                cout<<"False"<<endl;
            }
    }else{
        cout<<"false"<<endl;
    }
   
   
}