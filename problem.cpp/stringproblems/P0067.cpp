/*https://snakify.org/en/lessons/strings_str/problems/swap_two_words/*/

#include<iostream>
using namespace std;
int main(){
    string str;
    getline(cin,str);
    string swap = "";
    string firstswap = "";
    string secondswap = "";
    for(int i= 0;i<str.length();i++){
        if(str[i] != ' '){
            swap = swap+str[i];
        }else if(str[i]== ' '){
            firstswap = swap;
            swap = "";
        }
    }
    secondswap = swap;
    cout<<secondswap<<" "<<firstswap<<endl;
    return 0;
}
    