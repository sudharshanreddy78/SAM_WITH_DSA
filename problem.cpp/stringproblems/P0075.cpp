/* give a prefix of string  two string s */



#include<iostream>

using namespace std;

int main() {
    string str1,str2;
    cin>>str1>>str2;
    string s = "";
    for(int i = 0;i<min(str1.length(),str2.length());i++){
        if(str1[i] == str2[i]){
            s = s+str1[i];

        }else if(str1[i] != str2[i]){
            break;
        }
      
    }
    cout<<s<<endl;
}