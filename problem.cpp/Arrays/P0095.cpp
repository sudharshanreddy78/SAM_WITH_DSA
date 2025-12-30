#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> fri(2001,0);
    vector<int> arr{1,3,4,2,-1,3,3};
    int maxm =*max_element(arr.begin(),arr.end());
    for(int i = 0;i<arr.size();i++){
        int element = 1000+arr[i];
        fri[arr[element]]++;
    }
    

}