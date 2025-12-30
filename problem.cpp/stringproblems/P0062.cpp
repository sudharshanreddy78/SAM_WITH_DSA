/*roteting  a string by n number of times

left roteting  
*/

#include<iostream>
using namespace std;
int main(){
    string str;
    cout<<"enter you string"<<endl;
    cin>>str;
    cout<<"how meny time left roteting you went :"<<endl;
    int rotet ;
    cin>>rotet;
    string temp = "";
    string firsthalf = str.substr(str.length()-rotet%str.length(),rotet%str.length());
    string secondhalf = str.substr(0,str.length()-rotet%str.length());
    string all = firsthalf+secondhalf;
    cout<<all<<endl;
   
}