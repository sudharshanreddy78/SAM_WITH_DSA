#include<bits/stdc++.h>
using namespace std;
int main(){
    int j;
    cout<<"how meny elements you want"<<endl;
    cin>>j;
    int arr[j];
    int arra = sizeof(arr)/sizeof(arr[0]);
    cout<<"Enter 10 students marks"<<endl;
    //reading 
    for(int i = 0;i<arra;i++){
        cin>>arr[i];
    }
    // updeting 
    arr[0] = 10000;

    // writing 
     for(int i = 0;i<arra;i++){
        cout<<arr[i]<<" ";
    }


}