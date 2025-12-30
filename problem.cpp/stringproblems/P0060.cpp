/* printing words from a string */

#include<iostream>
using namespace std;
int main(){
    string str;
    getline(cin,str);
    string words = "";
    for(int j= 0;j<str.length();j++){
        if(str[j] != ' '){
            words = words+str[j];
        }else if(str[j] == ' '){
            cout<<words<<endl;
            words = "";
        }
    }
    cout<<words<<endl;
     
}