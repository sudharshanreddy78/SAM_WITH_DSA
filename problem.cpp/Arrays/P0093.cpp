/* sum of 0 and 0s */

#include<bits/stdc++.h>
using namespace std;
int main(){
    int size;
    cout<<"enter your element num"<<endl;
    cin>>size;
    vector<int> arr(size);
    for(int i = 0;i<size;i++){
        cin>>arr[i];
    }
    vector<int> ans;
    int sum = 0;
    int index = 0;
    for(int i = 0;i<arr.size();i++){
        if(arr[i] == 0){  // 1 
            index = i;
            break;
        }
    }
        for(int j = index+1;j<arr.size();j++){ // 1  2<13
            if(arr[j] != 0){    // 3 != 0
                sum = sum+arr[j]; // sum = 7
            }else{
                cout<<sum<<" ";
                // ans.push_back(sum);
                sum = 0;
            }
        }
        // if(arr[i] != 0){
        //     sum = arr[i] + sum;
        //     continue;
        // }else{
        //     ans.push_back(sum);
        // }
        
        
    
    // for(int i = 0;i<ans.size();i++){
    //     cout<<arr[i]<<" ";
    // }
}