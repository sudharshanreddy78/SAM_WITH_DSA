/*https://snakify.org/en/lessons/lists/problems/maximal_element/*/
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
    int maxvalue;
    int index = 0;
    for(int i = 0;i<size;i++){
        if(arr[i] > maxvalue){
            maxvalue = arr[i];
            index = i;
            
        }
    }
    cout<<maxvalue<<" "<<index<<endl;

}