// given a row


// input =  5
//               *
//              **
//             ***
//            ****
//           *****


#include<iostream>
using namespace std;
int main(){
    int row;
    cin>>row;
    for(int colum = 0;colum<row;colum++){
        for(int row1 = 0;row1<row-colum-1;row1++){
            cout<<" ";
        }
        for(int y= 0; y<colum+1;y++){
            cout<<"*";
        }
        cout<<endl;
    }
}