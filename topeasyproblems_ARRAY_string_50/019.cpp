#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    string revase = "";
    
    for(int i = s.length()-1;i>=0;i--){
        // cout<<s[i]<<endl;
        revase = revase+s[i];
        // cout<<revase<<endl;
    }
    if(revase==s){
        cout<<"t"<<endl;
    }else{
        cout<<"no"<<endl;
    }
}