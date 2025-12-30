/*https://snakify.org/en/lessons/strings_str/problems/remove_fragment/*/

#include<iostream>
using namespace std;
int main(){
    string str;
    string firstone = "";
    string lastone = "";
    getline(cin,str);
    for(int i = 0;i<str.length();i++){
        if(str[i] != 'h'){
            firstone = firstone+str[i];
        }else{
            if(str[i] == 'h'){
                break;
            }
            
        }
    }
    for(int i = 0;i<str.length();i++){
        if(str[str.length()-i] != 'h'){
            lastone = lastone + str[str.length()-i];
        }else{
            if(str[str.length()-i] == 'h'){
                break;
            }
        }
    }
    string revarse = "";
    for(int i = 0;i<lastone.length();i++){
         revarse = lastone[i]+revarse;
    }
    cout<<firstone<<endl;
    cout<<revarse<<endl;
    string  h = firstone+revarse;
    cout<<h<<endl;
}
    