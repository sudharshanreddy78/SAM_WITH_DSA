/*palindrom*/

#include<iostream>
using namespace std;
string  pelindrom(string str){
    string revarse = "";
    for(int i = 0;i<str.length();i++){
         revarse = str[i]+revarse;
    }
   
    return revarse;
}

string  pelindrom2(string str){
    for(int i = 0;i<str.length()/2;i++){
        char  temp = str[i];
        str[i] = str[str.length()-1-i];
        str[str.length()-1-i] = temp;
    }
    return str;

}



int main(){ 
    string str;
    cin>>str;
    if(pelindrom2(str) == str){
        cout<<"it is a pelindrome"<<endl;
    }else{
        cout<<"it is not a pelindrome"<<endl;
    }
    return 0;
}