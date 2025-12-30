#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int count = 0;
    for(int i = 65;i<90;i++){
        bool mathch = false;
        for(int j = 0;j<s.length();j++){
            if(s[j] == i || s[j] == i+32){
                mathch = true;
            }

        }
        if(!mathch){
            cout<<"NOT pangram"<<endl;
            return 0;
        }
       
    }
    cout<<"pangram"<<endl;
    return 0;
}
