/*number of words

input = sam reddy hello
output = 3;
*/

#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Enter your ding"<<endl;
    string str;
    getline(cin,str);
    char b;
    int count = 1;
    for(int i = 0;i<str.length();i++){
        b= str[i];
        if(b == ' '){
            count++;
        }
        
    }
    cout<<count<<endl;
    return 0;
}