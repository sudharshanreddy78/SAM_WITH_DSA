#include <bits/stdc++.h>
using namespace std;

int main() {
    int i;
    cin>>i;
    while(i--){
        int p,q,r,s;
        cin>>p>>q>>r>>s;
        int l = (p+q+r+s);
        if(p>=q && p>=r && p>=s){
            if(l<l-p){
                cout<<"YES"<<endl;
            }else{
                cout<<"NO"<<endl;
            }
            
        }else if(q>=r && q>=s){
            if(l<l-q){
                cout<<"YES"<<endl;
            }else{
                cout<<"NO"<<endl;
            }
        }else if(r>=s){
            if(l<l-r){
               cout<<"YES"<<endl;
            }else{
               cout<<"NO"<<endl;
            }
        }else{
            if(l<l-s){
                cout<<"YES"<<endl;
            }else{
               cout<<"NO"<<endl;
            }
        }
    }
    return 0;

}
