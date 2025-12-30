#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    cin>>x;
    int revarse = 0;
    for(;x>0;){
        int division = x%10;
        revarse = (revarse*10)+division;
        x = x/10;
    }
    cout<<revarse<<endl;
}