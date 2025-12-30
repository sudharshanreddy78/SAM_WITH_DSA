// sliding window , longest sum in sub array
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
    int subarr;
    cout<<"subarr"<<endl;
    cin>>subarr;
    // 2 3 4 3 2 5 4
    int left = 0;
    int right = subarr-1;
    int sum = 0;
    for(int i = 0;i<subarr;i++){
        sum += arr[i];
    }
    // cout<<sum<<endl;
    int maxx = INT_MIN;
    while(right<elements){
        cout<<"sum"<<sum<<endl;
        if(sum>maxx){
            maxx=sum;
        }
        right++;
        sum = sum-arr[left] + arr[right];
        left++;
    }
    cout<<maxx<<endl;
}