// input = [1 3 5 7 9 ]
// target = 6
// output = 3




#include<bits/stdc++.h>
using namespace std;
int main(){
    int element;
    
    cout<<"elements "<<endl;
    cin>>element;
    vector<int> arr(element);
    cout<<"enter element "<<endl;
    for(int i = 0;i<element;i++){
        cin>>arr[i];
    }
    int r = element-1;
    int l= 0;
    while(l<=r){
        int mid = l + (r-l)/2;
        if(arr[mid]>=1){
            r = mid-1;
        }else if(arr[mid] < 1){
            l = mid+1;
        }
    }
    cout<< l<<endl;

}