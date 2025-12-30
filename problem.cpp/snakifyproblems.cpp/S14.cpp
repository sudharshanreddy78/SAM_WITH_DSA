/*https://www.programiz.com/cpp-programming/online-compiler/*/

#include<bits/stdc++.h>
using namespace std;
int main(){
    int fmax;
    int smax;
    while(true){
        int seq;
        cin>>seq; 
        if(seq == 0){ 
            break;
        }
        if(seq>fmax){
            smax = fmax;
            fmax = seq;

        }

    }
    cout<<smax<<endl;
}