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
    sort(arr,arr+a);
    for(int i = 0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    sort(arr,arr+a,greater<int>());
    for(int i = 0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
