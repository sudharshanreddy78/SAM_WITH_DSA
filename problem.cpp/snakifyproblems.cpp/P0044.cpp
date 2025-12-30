#include<bits/stdc++.h>
using namespace std;
int main(){
    int x,y;
    cin>>x>>y;
    int multi = 1;
    for(int i= 0;i<y;i++){
        multi = multi*x;
    }
    cout<<multi<<endl;

}