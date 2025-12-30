/* write a program largest word in given string*/

#include<iostream>
using namespace std;
int main(){
    string word;
    getline(cin,word);
    int count = 0;
    string maxstring = "";
    string tempstr = "";
    for(int j = 0;j<word.length();j++){
        count++;
        if(word[j] == ' '){
              if( count > maxstring.length()){
                maxstring = tempstr;
              }
              count = 0;
              tempstr = "";
        }
        else{
              tempstr = tempstr+word[j];
        }
     
    }
    if( count > maxstring.length()){
                maxstring = tempstr;
     }
    cout<<maxstring<<endl;
  
}
