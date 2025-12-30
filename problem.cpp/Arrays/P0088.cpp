#include<bits/stdc++.h>
using namespace std;
int main(){
    int k;
    cout<<"enter your k"<<endl;
    cin>>k;
    int size;
    cout<<"enter your size"<<endl;
    cin>>size;
    int maxq = INT_MIN;
    vector<int> roomnumberlist(size);
    for(int i = 0;i<roomnumberlist.size();i++){
        cout<<"enter your elements"<<endl;
        cin>>roomnumberlist[i];
        maxq = max(maxq,roomnumberlist[i]);

    }
  

    // 1 problem
    // for(int i = 0;i<size;i++){
    //     bool got_it = false;
    //     for(int j = 0;j<size;j++){
    //         if(i!=j && roomnumberlist[i] == roomnumberlist[j]){
    //                 got_it = true;
    //         }
    //     }
    //     if(got_it == false){
    //         cout<<roomnumberlist[i]<<endl;
    //     }
       
    // }

    /*2nd aproch*/
    vector<int> newfriq(maxq+1,0);
    
    for(int i = 0;i<maxq+1;i++){
            newfriq[roomnumberlist[i]]++;

    }
    for(int i = 0;i<newfriq.size();i++){
        if(newfriq[i] == 1){
            cout<<i<<endl;
        }
    }

     

}