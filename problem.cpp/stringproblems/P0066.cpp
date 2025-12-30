/*https://snakify.org/en/lessons/strings_str/problems/two_halves/*/


#include<iostream>
using namespace std;
int main(){
    string str;
    cin>>str;
    string extra = "";
    int strlength = str.length()/2;
    string firsthalf = str.substr(0,strlength);
    string secondhalf = str.substr(strlength,str.length());
    if(str.length()%2 != 0){
        extra = str[strlength-1]+extra;

    }
    cout<<secondhalf+firsthalf+extra<<endl;
    return 0;
}