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
    int maxcount =0;
    int count = 0;
    string storing = "";
    for(int i = 0;i<str.length();i++){
        if(str[i+1] == str[i]){
            count++;
        }else{
            if(maxcount<count){
                maxcount = count;
            }else{
                count = 0;
            }
        }
    }
    
    cout<<maxcount<<endl;

}


