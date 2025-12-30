#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin>>T;
    while(T--){
        string s;
        string t;
        cin>>s;
        cin>>t;
        string all = "";
        for(int i = 0;i<s.length();i++){
            for(int j = 0;j<s.length();j++){
                if(s[i] == t[j]){
                    all = all+"G";
                }else{
                    all = all+"B";
                }
            }
        }
   
        cout<<all<<endl;
    }
	// your code goes here

}
