/*https://snakify.org/en/lessons/while_loop/problems/seq_increasing_neighbours/*/

#include<bits/stdc++.h>
using namespace std;
int main(){
    int carrent = INT_MAX;
    int count = 0;
    int privias = 0;
    while(true){
        privias = carrent;
        int seq;
        cin>>seq;
        carrent = seq;
        if(seq==0){
            break;
        }
        if(privias<carrent){
            count++;
        }
    }
    cout<<count<<endl;
}