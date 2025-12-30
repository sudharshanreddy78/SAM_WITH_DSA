/*roteting  a string by n number of times

right roteting  
*/

#include<iostream>
using namespace std;
int main(){
    string str;
    cout<<"enter you string"<<endl;
    cin>>str;
    cout<<"how meny time right roteting you went :"<<endl;
    int rotet ;
    cin>>rotet;
    string temp = "";
    string firsthalf = str.substr(rotet%str.length(),str.length()-rotet);
    string secondhalf = str.substr(0,rotet%str.length());
    string all = firsthalf+secondhalf;
    cout<<all<<endl;
}