/*https://snakify.org/en/lessons/functions/problems/reverse_rec/*/
#include<bits/stdc++.h>
using namespace std;
int power(int a,int n){
    int powerw = n-1;
    int powern = 1;
    string sa = "sam";
    sa = sa.append("sam");
    for(int i = 0;i<powerw;i++){
        powern = a*powern;
    }
    powern = a*powern;
    return powern;

}
int main(){
    int a,n;
    cin>>a>>n;
    cout<<power(a,n)<<endl;
    return 0;
}
