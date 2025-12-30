/*convert copital to small
inut = SAM
output = sam
*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Enter your ding"<<endl;
    string str;
    cin>>str;
    for(int i = 0;i<str.length();i++){
        char small = str[i];
        if(small >= 65 && small <= 95){
            small += 32;
            
            
        }
        if(small >= 96 && small <= 120){
            small -= 32;
            
            
        }
        cout<<small;
    }
    
    return 0;
}