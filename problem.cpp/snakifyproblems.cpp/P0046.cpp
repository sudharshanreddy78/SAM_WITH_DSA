#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    cin>>x;
    int sum = 0;
    for(;x>0;){
        int modulo = x%10;
        cout<<modulo<<endl;
        sum = sum+modulo;
        x = x/10;
    }
    cout<<sum<<endl;
}