#include<iostream>
using namespace std;
int main(){
    string str = "sam@dsd@ds";
    string s = "";
    for(int i = 0;i<str.length();i++){
        if(str[i] != '@'){
            s = s+str[i];
        }
    }
    cout<<s<<endl;
}