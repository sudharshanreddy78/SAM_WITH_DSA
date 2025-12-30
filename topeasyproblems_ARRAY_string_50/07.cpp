/*1. Using Regular Expressions
In this method, we will use the regular expressions to check if the string matches the pattern of only digits. 
This method is more complex than Character.isDigit() but still very readable and concise.
input : 
"123"
"abc123"
"456789"
"007"
""

Expected Output:
Is "123" only digits? true
Is "abc123" only digits? false
Is "456789" only digits? true
Is "007" only digits? true
Is "" only digits? false*/

#include<iostream>
using namespace std;
int main(){
    string s;
    cin>>s;
    bool h = true;
    if(s.length()!=10){
        for(int i  = 0;i<s.length();i++){
            // char a = s[i];
            // cout<<a<<endl;
            if(48 <= s[i] && s[i] <= 57){
                h = true;
                cout<<"true"<<endl;
            }else{
                h = false;
                break;
            }
        }
        cout<<h<<endl;
    }else{
        bool a = true;
        for(int i  = 0;i<s.length();i++){
            if(48 <= s[i]&&s[i] <=57){
                a  = true;
            }else{
                a  = false;
                break;
            }
        }
        if(a){
            cout<<"it is a phone number"<<endl;
        }else{
            cout<<"false"<<endl;
        }

    }
}