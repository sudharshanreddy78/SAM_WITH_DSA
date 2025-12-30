/*https://snakify.org/en/lessons/lists/problems/swap_min_and_max/*/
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
    //max 
    int max = 0;
    int min = 0;
    for(int i = 0;i<size;i++){
        if(arr[i] > max){
            max = i;
        }
    }
    for(int i = 0;i<size-1;i++){
        if(arr[i] < arr[i+1]){
            max = i;
        }
    }
    cout<<max<<" "<<min<<endl;
}