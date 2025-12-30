/* given a string and char find out the maximum number of times the char 
input  = samreddy
char = d

output = 2
*/
#include<iostream>
using namespace std;
int main(){
    cout<<"enter your string"<<endl;
    string str;
    getline(cin,str);
    cout<<"enter yout char"<<endl;
    char s;
    cin>>s;
    for(int i = 0;i<str.length();i++){
        if(s == str[i]){
            s = s+str[i];
        }
        else{
            break;
        }
    }
    cout<<s<<endl;

}

