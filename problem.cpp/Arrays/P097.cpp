#include <bits/stdc++.h>
using namespace std;



int main() {
   int size;
   cin>>size;
   int arr[size];
//    int sub;
//     cout<<"sub arr"<<endl;
//     cin>>sub;
   for(int i = 0;i<size;i++){
    cin>>arr[i];
   }
   int target;
   cin>>target;
   int r = 0;
   int l = 0;
   int max = 0;
//    cout<<max<<endl;
   int carrent_sum = arr[0];
   while(r<size){
    // cout<<r<<endl;
      if(target == carrent_sum){
        int deff = r-l+1;
        if(max<deff){
            max = deff;
            // cout<<max<<endl;
        }
        carrent_sum = carrent_sum-arr[l];
        l++;

      }else if(carrent_sum>target){
        carrent_sum -= arr[l];
        l++;
      }else if(carrent_sum<target){
        r++;
        carrent_sum += arr[r];
      }

   }
   cout<<max<<endl;
   return 0;
}