// revarse a string 

#include<bits/stdc++.h>
using namespace std;
int main(){
    string re = "samre";

    getline(cin,re);
    string revarse = "";
    string h = "";
    string a;
    for(int i = 0;i<re.length();i++){
        revarse = revarse+re[re.length()-1-i];
        h = re[i]+h;
        a = re.substr(2,4);
       
    }
    cout<<h<<endl;
    cout<<revarse<<endl;
    cout<<a<<endl;

}