// given a row

// input: 5

// output :     1
//             12
//            123
//           1234
//          12345

#include<bits/stdc++.h>
using namespace std;
int main(){
    int r;
    cin>>r;
    for(int colum = 0;colum<r;colum++){
        for(int space = 0;space<r-colum-1;space++){
            cout<<" ";

        }
        for(int row = 0;row<colum+1;row++){
            cout<<row+1;
        }
        cout<<endl;
    }
}
