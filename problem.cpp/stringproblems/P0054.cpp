/*revarse of a string */

#include<iostream>
using namespace std;
int main(){
    string str;
    cin>>str;
    string stringrev = "";
    for(int i  = 0;i<str.length();i++){
        stringrev =str[i]+ stringrev;
    }
    cout<<stringrev<<endl;
    return 0;
}