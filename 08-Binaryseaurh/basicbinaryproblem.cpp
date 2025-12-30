// binary search algorithem basic 

// given an array = [1 2 3 4 5 6 ]
// target = 5
// output = 4;

#include<bits/stdc++.h>
using namespace std;
int main(){
    int element;
    cout<<"enter element"<<endl;
    cin>>element;
    vector<int> arr(element);
    for(int i = 0;i<element;i++){
        cin>>arr[i];
    }
    int target;
    cout<<"enter target"<<endl;
    cin>>target;
    int l = 0;
    int r = element-1;
    while(l<=r){
        int midpoint = l + (r - l) / 2;
        if(arr[midpoint] == target){
            cout<<"got it "<<midpoint<<endl;
            return 0;
        }else if(arr[midpoint] > target){
            r = midpoint-1;
        }else if(arr[midpoint] < target){
            l = midpoint+1;
        }
    }
    cout<<"element is not found"<<endl;
    return -1;

}