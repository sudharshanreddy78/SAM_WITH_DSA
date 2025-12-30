// longest sum of subarray
#include <bits/stdc++.h>
using namespace std;



int main() {
   int size;
   cin>>size;
   int arr[size];
   int sub;
    cout<<"sub arr"<<endl;
    cin>>sub;
   for(int i = 0;i<size;i++){
    int s;
    cin>>s;
    arr[i] = s;
   }
//    for(int i = 0;i<size;i++){
//     cout<<arr[i]<<endl;
//    }
    // longest sum to input sub array
   
    int secresult = 0;
    for(int i  = 0;i<size-sub+1;i++){
        int result = 0;
        for(int j = i;j<=sub+i-1;j++){
            result += arr[j];
        }
        cout<<"result "<<result<<endl;
        if(secresult<result){
             secresult = result;
        }else{
            result = 0;
        }
    }
    cout<<secresult<<endl;
}