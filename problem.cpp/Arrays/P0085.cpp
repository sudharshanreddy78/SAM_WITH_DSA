/*https://snakify.org/en/lessons/lists/problems/swap_neighbours/*/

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
    for(int h = 0;h<2;h = h=h+2){
        arr[h] = arr[h+1];
        arr[h+1] = arr[h];   
    }
    cout<<arr<<endl;
    
    return 0;
}