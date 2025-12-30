#include<bits/stdc++.h>
using namespace std;
int main(){
    int f;
    cin>>f;
    int privias = 0;
    int ofter = 1;
    int be,of;
    int all;
    while(ofter<f){
       privias = privias+ofter;
       be = privias;
       of = ofter;
       ofter = be+ofter;
       all = ofter;
       cout<<ofter<<endl;
    }
    return 0;
}