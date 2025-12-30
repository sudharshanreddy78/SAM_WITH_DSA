/*input hello world output HELLO WORLD*/

#include<iostream>
using namespace std;
int main(){
    string word;
    getline(cin,word);
    for(int i = 0;i<word.length();i++){
        if(i == 0 && word[i]>=97 && word[i]<=122){
            word[i] -= 32;
        
        }else if(word[i-1] ==' ' && word[i]>=97 && word[i]<=122){
            word[i]-=32;
        }
        else if(i != 0 && word[i]>=97 && word[i]<=122){
            word[i]-=32;
        }
    }
    cout<<word<<endl;
}