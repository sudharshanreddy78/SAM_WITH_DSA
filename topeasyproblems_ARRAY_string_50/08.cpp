/*
count ovels in your string 

Input: str = "geeks for geeks"
Output:
Vowels: 5
Consonants: 8

Input: str = "abcdefghijklmnopqrstuvwxyz"
Output:
Vowels: 5
Consonants: 21*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int count = 0;
    for(int i = 0;i<s.length();i++){
        // a e i o  u
        
        if(s[i] == 'a' ||  s[i] == 'i' ||s[i] == 'o' ||s[i] == 'e' ||s[i] == 'u' 
        ||s[i] == 'A' ||s[i] == 'E' ||s[i] == 'I' ||s[i] == 'O' ||s[i] == 'U' ){
            count++;

        }
    }
    cout<<count<<endl;
}