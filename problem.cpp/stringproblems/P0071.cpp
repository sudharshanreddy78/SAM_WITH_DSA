/*https://snakify.org/en/lessons/strings_str/problems/remove_fragment/*/

#include<iostream>
using namespace std;
int main(){
    string str;
    char firstplass;
    char lastplass;
    getline(cin,str);
    for(int i = 0;i<str.length();i++){
        if(str[i] == 'h'){
            firstplass = firstplass+str[i+1];
            break;
        }
    }
    for(int i = 0;i<str.length();i++){
        if(str[str.length()-i] == 'h'){
            lastplass = lastplass + str[str.length()-i-1];
            break;
            
        }
        
    }
    for(int i = 0;i<str.length();i++){
        if(firstplass == str[i]){
            str[i] = lastplass;
            break;
            
        }
        if(lastplass == str[i]){
            str[i] = firstplass;
            break;
        }
    }
    cout<<str<<endl;
}

    