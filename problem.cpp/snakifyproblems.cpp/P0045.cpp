#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    cin>>x;
    for(;x>0;){
        int modulo = x%10;
        cout<<modulo<<endl;
        x = x/10;

    }
}