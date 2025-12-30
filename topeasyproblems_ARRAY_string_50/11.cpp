/*Checking valid shuffle of two Strings*/
//Input: str1 = BA, str2 = XY, shuffle = XYAB 
// Output: YES

#include<iostream>
using namespace std;
int main(){
    string str1;
    cin>>str1;
    string str2;
    cin>>str2;
    string shuffle;
    cin>>shuffle;
    string total = str1+str2;
    // cout<<total<<endl;
    int count = 0;
    for(int i = 0;i<total.length();i++){
       for(int j = 0;j<total.length();j++){
          if(total[i] == shuffle[j]){
            count++;
          }
       }   
    }
    if(count == total.length()){
        cout<<"true"<<endl;
    }else{
        cout<<"no"<<endl;
    }
}