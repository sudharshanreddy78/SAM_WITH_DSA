/*https://snakify.org/en/lessons/while_loop/problems/list_of_squares/*/


#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    int i=1;
    while(i*i<=N){
        cout<<i*i<<endl;
        i++;
    }
}