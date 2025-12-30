
/* third largest element */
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
    int large = INT_MIN;
    int second_largest = INT_MIN;
    int thired_largest = INT_MIN;
    for(int j = 0;j<arr.size();j++){  
       int temp = 0;
       if(arr[j] > large) {
                  
        thired_largest = second_largest; 
        second_largest = large;
        large = arr[j];        
                         
       }else if(arr[j] < large && arr[j] > second_largest){   
        second_largest = arr[j];                                                  
       }else if(arr[j] < large &&  second_largest > thired_largest && arr[j] > thired_largest){
        thired_largest = arr[j]; 
       }
    }
    cout<<thired_largest<<endl;

}
