// // given a row;

// // input :    *   
//              ***   
//             *****
//            *******
//             *****
//              ***
//               *

#include<iostream>
using namespace std;
int main(){
    int r;
    cin>>r;
    for(int row = 0;row<r;row++){
        for(int colum = 0;colum<r-1-row;colum++){
            cout<<" ";
        }for(int star = 0;star<row+1;star++){
            cout<<"* ";
        }
        cout<<endl;
    }
    // for(int row = 1;row<r;row++){
    //     for(int colum = 0;colum<row;colum++){
    //         cout<<" ";

    //     }for(int star = 0;star<r-row;star++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }
}