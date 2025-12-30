#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    vector<char> sf;
    for(int i = 1;i<s.length();i++){
        if(s[i] == s[i+1]){
            s.erase(i,i+1);
        }else{
            sf.push_back(s[i]);
        }
    }

    for(int i = 0;i<sf.size();i++){
        cout<<sf[i]<<" ";
    }
}