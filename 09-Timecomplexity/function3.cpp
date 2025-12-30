#include<iostream>
using namespace std;
int two(int n){
    for(int i = 0;i<n;i++){              // n
        for(int i = 0;i<n;i++){          // n*n
            cout<<"by"<<endl;
        }
    }
}
int main(){
    two(10);            // n
}
 // hear the time complecxity is O(n^2)