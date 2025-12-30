// veriable sliding window 


#include<bits/stdc++.h>
using namespace std;
int main(){
    int elements;
    cout<<"element in array"<<endl;
    cin>>elements;
    int arr[elements];
    for(int i = 0;i<elements;i++){
        cin>>arr[i];
    }
    int target;
    cout<<"target"<<endl;
    cin>>target;
    // 2 3 10 12 5 10
    int left = 0;
    int right = 0;
    int sum = arr[0];
    while(right<elements){
        if(sum == target){
            cout<<"got it"<<endl;
            return 0;
        }else if(sum<target){
            right++;
            sum = sum+arr[right];
        }else if(sum>target){
            sum = sum-arr[left];
            left++;

        }
    }
    cout<<"no"<<endl;
    return 0;
}