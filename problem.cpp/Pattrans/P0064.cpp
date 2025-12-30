
// 4

// //            *
//            *
//        *      *
//     *      *
//        *      *
//            *
//               *   

// //




#include<iostream>
using namespace std;
int main(){
    int r;
    cin>>r;
    for(int row =0;row<r-1;row++){
        for (int space = 0;space<r-row-1;space++){
            cout<<"  ";
        }
        for(int colum = 0;colum<row+1;colum++){
            cout<<"* ";
        }
        cout<<endl;
    }
     for(int row =0;row<r;row++){
        for (int space = 0;space<row;space++){
            cout<<"  ";
        }
        for(int colum = 0;colum<r-row;colum++){
            cout<<"* ";
        }
        cout<<endl;
    }
}