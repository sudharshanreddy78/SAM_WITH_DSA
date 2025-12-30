/* searching 

input = samreddy
        : am ? 

output = find it */

#include<iostream>
using namespace std;
int main(){
    string str;
    cout<<"enter you string"<<endl;
    cin>>str;
    cout<<"what i am find your word"<<endl;
    string task;
    cin>>task;
    bool value = false;
    for(int i = 0;i<=str.length()-task.length();i++){
        if(str.substr(i,task.length()) == task){
            cout<<"finded"<<endl;
               value = true;
               break;
        }
    }
    if(!value){
        cout<<"Not found"<<endl;
    }
}