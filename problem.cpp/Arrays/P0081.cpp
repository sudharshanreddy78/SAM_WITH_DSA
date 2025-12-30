
/*https://snakify.org/en/lessons/lists/problems/same_sign_neighbours/*/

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
    for(int i = 0;i<size-1;i++){      // i = 0 ; 0<9
        if(arr[i] == arr[i+1]){
            count++;
        }
      
    }
    cout<<count<<endl;

}




