#include <bits/stdc++.h>
using namespace std;

int main() {
    int a;
    cin>>a;
    while(a--){
        int x,y,z;
        cin>>x>>y>>z;
        int p = y/x;
        p = z-p;
        if(z>1){
            cout<<p<<endl;
        }else{
            cout<<0<<endl;
        }
    }
	// your code goes here

}
