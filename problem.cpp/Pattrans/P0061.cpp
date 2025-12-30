// // // given a row;

// // // input : 
//   * * * * *
//    * * * *
//     * * *
//      * *
//       *
// //            
  

#include<iostream>
using namespace std;
int main(){
    int r;
    cin>>r;
    for (int row = 0;row<r;row++){
        for(int space = 0;space<row;space++){
            cout<<" ";
        }
        for(int colum = 0;colum<r-row;colum++){
            cout<<"* ";
        }
        cout<<endl;
    }
}