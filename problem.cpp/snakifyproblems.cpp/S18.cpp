/*https://snakify.org/en/lessons/for_loop_range/problems/factorial/*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int factorial = 1;
    while(n>0){
        factorial = factorial*n;
        n--;
    }
    cout<<factorial<<endl;
}