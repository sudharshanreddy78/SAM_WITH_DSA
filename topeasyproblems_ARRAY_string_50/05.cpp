/*String to Integer – Write your own atoi()

Given a string s, the task is to convert it into integer format without utilizing 
any built-in functions.
 Refer the below steps to know about atoi() function.*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    string s1 = "1234";
    for(int i = 0;i<s1.length();i++){
        if(48 <= s1[i] >=  57 && s1[i] == '-' && s1[i] ==  '+'){
            continue;
        }else{
            s1.erase(i,i);
        }

    }
    cout<<s1;
}