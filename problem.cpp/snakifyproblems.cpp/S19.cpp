/*https://snakify.org/en/lessons/for_loop_range/problems/how_many_zeroes/*/

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int d;
    cin>>d;
    int count = 0;
    while(true){
        if(d==0){
            count++;
        }
        n--;
    }
    
    cout<<count<<endl;
}