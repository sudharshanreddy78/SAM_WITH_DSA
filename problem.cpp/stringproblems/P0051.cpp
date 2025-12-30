/* how many ovels in a string 

  input = samreddy
  output = 2;
 */

#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Enter your ding"<<endl;
    string str;
    string d;
    int count = 0;
    cin>>str;
    for(int i = 0;i<str.length();i++){
        d = str[i];
        if(d == "a" || d == "A" || d == "e"||d == "E"||d == "i"||d == "I"||d == "o"||d == "O"||d == "u"||d=="U"){
            count++;
        }

    }
    cout<<count<<endl;
    return 0;
}