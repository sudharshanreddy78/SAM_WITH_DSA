#include<iostream>
using namespace std;
int main(){
   int r = 5;
   for(int i=0;i<r;i++){
    for(int j=0;j<r;j++){
        if(i==0 || i==r-1 || j==0 || j==r-1){
            cout<<"* ";
        }else{
            cout<<" ";
        }
    }
    cout<<" "<<endl;
    }
    return 0;
}