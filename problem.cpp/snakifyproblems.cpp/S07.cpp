/*https://snakify.org/en/lessons/while_loop/problems/eq_sum/*/

#include<iostream>
using namespace std;
int main(){
    int sum = 0;
    while(true){
        int length;
        cin>>length;
        if(length == 0){
            break;
        }
        sum  =  sum+length;
        

    }
    cout<<sum<<endl;
}