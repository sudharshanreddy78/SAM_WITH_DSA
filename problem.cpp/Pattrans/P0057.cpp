// given a row

// input: 5

// output : *****
//           ****
//            ***
//             **
//              *


#include<iostream>
using namespace std;
int main(){
    int r;
    cin>>r;
    for(int colum = 0;colum<r;colum++){
        for(int space = 0;space<colum;space++){
            cout<<" ";
        }
        for(int row=0;row<=r-colum-1;row++){
            cout<<"*";
        }
    cout<<endl;
    }
}