// input = ['a', 'c' , 'e' , 'g']
// target = c;
// output = a

#include<bits/stdc++.h>
using namespace std;
int main(){
    int e;
    cout<<"element"<<endl;
    cin>>e;
    vector<char> arr(e);
    cout<<"enter char"<<endl;
    for(int i = 0;i<e;i++){
        cin>>arr[i];
    }
    char tar;
    cout<<"target"<<endl;
    cin>>tar;
    int l = 0;
    int r = e-1;
    while(l<=r){
        int mid = l+(r-l)/2;
        if(arr[mid]<tar){
            l = mid+1;
        }else{
            r = mid-1;
        }
    }
    if(r=='0'){
        cout<<'a'<<endl;
    }else{
        cout<<arr[r]<<endl;;
    }
    
}