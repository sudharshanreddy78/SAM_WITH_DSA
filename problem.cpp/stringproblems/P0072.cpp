/*https://snakify.org/en/lessons/strings_str/problems/replace_substring/*/

#include<iostream>
using namespace std;
int main(){
    string str;
    getline(cin,str);
    string one = "one";
    for(int j = 0;j<str.length();j++){
        if(str[j] == '1'){
            str = str.erase(j,1); 
            str = str.insert(j,"one");
            j = j+2;
        }
       
    }
    cout<<str<<endl;
}