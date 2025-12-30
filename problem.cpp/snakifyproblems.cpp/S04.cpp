/* https://snakify.org/en/lessons/while_loop/problems/powers_of_two/*/

#include<iostream>
using namespace std;
int main(){
    int x;
    cin>>x;
    int i = 1;
    int ans = 1;
    int exponentans = 1;
    while(i*i<=x){
        ans = ans*2;
        exponentans = i;
        i++;
    }
    cout<<exponentans<<" "<<ans<<endl;

}