// // given a row;

// // input :   
//             * * * * *
//              * * * *
//               * * *
//                * *
//                 *
//                * *
//               * * *
//              * * * * 
//             * * * * * 

#include<iostream>
using namespace std;
int main(){
    int r ;
    cin>>r;
    for(int row = 0;row<r-1;row++){
        for(int space = 0;space<row;space++){
            cout<<" ";
        }
        for(int star = 0;star<r-row;star++){
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int row = 0;row<r;row++){
        for(int space= 0;space<r-row-1;space++){
            cout<<" ";
        }
        for(int star = 0;star<row+1;star++){
            cout<<"* ";

        }
        cout<<endl;
    }
}