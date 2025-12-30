/*https://snakify.org/en/lessons/strings_str/problems/first_and_last_occurrences/*/


#include<iostream>
using namespace std;
int main(){
    string str;
    cin>>str;
    int firstfindexvalue;
    int secondfindexvalue;
    for(int i = 0;i<str.length();i++) {
        if(str[i] == 'f'){
            firstfindexvalue = i;
            break;
        }
    }
    for(int i = 0;i<str.length();i++) {
        if(str[i] == 'f'){
            secondfindexvalue= i;

        }
    }
    cout<<firstfindexvalue<<" "<<secondfindexvalue<<endl;
}