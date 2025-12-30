/*https://snakify.org/en/lessons/lists/problems/even_indices/*/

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
    for(int i = 0;i<size;i++){
        if(i % 2 == 0){
            cout<<arr[i]<<" ";
        }
    }
    return 0;
}