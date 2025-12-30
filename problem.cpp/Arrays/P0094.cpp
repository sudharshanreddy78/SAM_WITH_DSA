/* given two numbers is panindrome or not*/
//a = 1 2 3 4 5    0 1 1 1 1 1
//b = 2 3 1 4 5    0 1 1 1 1 1

#include<bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cout<<"entre a "<<endl;
    cin>>a;
    int b;
    cout<<"enter b"<<endl;
    cin>>b;
    vector<int> arra;
    vector<int> arrb;

    //a 
    while(a>0){
        int dived = a%10;
        arra.push_back(dived);
        a = a/10;
    }
    
     while(b>0){
        int dived = b%10;
        arrb.push_back(dived);
        b = b/10;
    }
    

    int maxa =*max_element(arra.begin(),arra.end());
    int maxb =*max_element(arrb.begin(),arrb.end());


    
    vector<int> friqunciya(maxa+1,0);
    for(int i = 0;i<arra.size();i++){
        friqunciya[arra[i]]++;
    }
    vector<int> friqunciyb(maxb+1,0);
    for(int i = 0;i<arrb.size();i++){
        friqunciyb[arrb[i]]++;
    }
    // for(int i = 0;i<friqunciyb.size();i++){
    //     cout<<friqunciyb[i]<<" ";
    // }
    
    bool temp = true;
    if(friqunciya.size() != friqunciyb.size()){
         temp = false;
         cout<<temp<<endl;
    }else{
        for(int i = 0;i<friqunciya.size();i++){
            if(friqunciyb[i] != friqunciya[i]){
                    temp = false;
            }
        }
        cout<<temp<<endl;
    }
    
}