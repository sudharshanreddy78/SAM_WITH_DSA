/*https://snakify.org/en/lessons/while_loop/problems/seq_num_maximal/*/


#include<bits/stdc++.h>
using namespace std;
int main(){
    int max = 0;
    int count = 0;
    while(true){
        int seq;
        cin>>seq;
        if(seq==0){
            break;
        }
        if(seq>max){
            count = 1;
            max = seq;

        }else if(seq == max ){
            count++;

        }
    }
    cout<<count<<endl;
}