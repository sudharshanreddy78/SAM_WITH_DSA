#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c;
    int lorge;
    cin>>a>>b>>c;
    lorge = (a>b)&&(a>c)? a:(b>c)?b:c;
    cout<<lorge<<endl;
       
    return 0;

}