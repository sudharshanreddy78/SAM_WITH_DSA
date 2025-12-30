/*https://snakify.org/en/lessons/functions/problems/negative_power/*/

#include<bits/stdc++.h>
using namespace std;
int powerof(int a,int n){
    int power = 1;
    for(int i = 0;i<n;i++){
        power = power*a;
    }
    return power;
}
int main(){
    cout<<powerof(2,4)<<endl;
    return 0;
}