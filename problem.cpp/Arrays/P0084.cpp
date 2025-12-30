/*https://snakify.org/en/lessons/lists/problems/num_distinct/*/


#include<bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cout<<"how meny elsements you want "<<endl;
    cin>>a;
    cout<<"enter your elements "<<endl;
    int arr[a];
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0;i<size;i++){
        cin>>arr[i];
    }
    int count = 0;
    for(int h = 0;h<size;h++){
        if(arr[h] != arr[h+1] ){
            count++;

        }
    }
    cout<<count<<endl;
    return 0;

}