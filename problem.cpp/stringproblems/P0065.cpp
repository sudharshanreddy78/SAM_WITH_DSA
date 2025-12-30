/*https://snakify.org/en/lessons/strings_str/problems/slices/*/


#include<iostream>
using namespace std;
int main(){
    string str;
    cin>>str;
    string first = str;
    // 1 line third char 

    cout<<str[3-1]<<endl;
    
    // 2nd line   second to last char
    str = first;

    cout<<str[str.length()-2]<<endl;
    
    //3rd line first five char
    str = first;

    cout<<str.substr(0,5)<<endl;

    //4rth line last two char 
    str = first;


    cout<<str.substr(0,str.length()-2)<<endl;

    //5th line even index 
    str = first;

    string s = "";
    for(int i =0;i<str.length();i++){
        if(i%2==0){
            s = s+str[i];
        }
    }
    cout<<s<<endl;

    // 6th line odd index;
    str = first;


    string ra = "";
    for(int i =1;i<str.length();i++){
        if(i%2!=0){
            ra = ra+str[i];
        }
    }
    cout<<ra<<endl;


    //7n th line 
    str = first;


    string revaresfi = "";
    for(int i =0;i<str.length();i++){
        revaresfi = str[i]+revaresfi;
    }
    cout<<revaresfi<<endl;

    //8th line 
    str = first;

    string revares = "";
    for(int i =0;i<str.length();i++){
        revares = str[i]+revares;
    }

    string re = "";
    for(int i =1;i<revares.length();i++){
        if(i%2==0){
            re = re+revares[i];
        }
    }
    cout<<revares[0]+re<<endl;
    
  
    //9nth line string length()?
    str = first;


    cout<<str.length()<<endl;

}