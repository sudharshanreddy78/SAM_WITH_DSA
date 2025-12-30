/*https://snakify.org/en/lessons/while_loop/problems/seq_num_even/*/

#include<iostream>
using namespace std;
int man(){
    int count = 0;
    while(true){
        int n;
        cin>>n;
        if(n==0){
            break;
        }
        if(n%2==0){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}