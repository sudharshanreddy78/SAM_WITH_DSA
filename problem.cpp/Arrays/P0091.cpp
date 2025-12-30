#include<bits/stdc++.h>
using namespace std;
int main(){
    string str;
    cin>>str;
    int count = 0;
    for(int i = 0;i<str.length();i++){
        cout<<string(1, char(str[i] + 1))<<endl;
        // string temp = "";
        // if(str[i]+1 == str[i]){
            
        // }
        //    for(int j = 0;j<length;j++){
        //     if(length[j] == temp[j] ){
        //         count++;
        //     }
        //    }                                                                                                    
        
       

    }
    cout<<count<<endl;

    if(count == str.length()-1){
        cout<<"yes"<<endl;
    }else{
        cout<<"no"<<endl;
    }
    

    return 0;
}