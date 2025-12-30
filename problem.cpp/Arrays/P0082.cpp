
/*https://snakify.org/en/lessons/lists/problems/greater_than_neighbours/*/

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
    for(int j = 1;j<size;j++){
        if(arr[j] >arr[j+1]){
            count++;
        }

    }
    cout<<count<<endl;


    return 0;
}