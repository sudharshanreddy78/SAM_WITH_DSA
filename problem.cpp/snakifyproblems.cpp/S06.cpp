/*https://snakify.org/en/lessons/while_loop/problems/seq_len/*/

#include<iostream>
using namespace std;
int main(){
    int count  = 0;
    while(true){
        int length;
        cin>>length;
        if(length == 0){
            break;
            
        }
        count++;
    }
    cout<<count<<endl;
}