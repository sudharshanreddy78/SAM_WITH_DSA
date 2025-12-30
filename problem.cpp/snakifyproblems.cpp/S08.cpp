/*https://snakify.org/en/lessons/while_loop/problems/seq_avg/*/

#include<iostream>
using namespace std;
int main(){
    int sum = 0;
    int count = 0;
    while(true){
        int length;
        cin>>length;
        if(length == 0){
            break;
        }
        count++;
        sum = sum+length;

    }
    float avg = (float)sum/count;
    cout<<avg<<endl;
}