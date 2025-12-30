/*https://snakify.org/en/lessons/functions/problems/capitalize/*/

#include<bits/stdc++.h>
using namespace std;
int capitalize(){
    string read;
    getline(cin,read);
    for(int i = 0;i<read.length();i++){
        if(read[i] == " "){
            read[i++];
            read[i]
        }
    }
    cout<<read<<endl;
    
}
int main(){
    capitalize();
}