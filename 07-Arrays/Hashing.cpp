#include<bits./stdc++.h>
using namespace std;
int main(){
    vector<int> friqunciy(26,0);
    string s;
    cin>>s;
    for(int i = 0;i<s.length();i++){
        int index = s[i]-97;
        friqunciy[index]++;

    }
    for(int i = 0;i<26;i++){
        cout<<friqunciy[i]<<" ";
    }
    return 0;
}