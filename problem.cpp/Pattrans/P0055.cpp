
// //given a row


// // //output = // 1
//                  2 2 
//                  3 3 3 
//                  4 4 4 4
//                  5 5 5 5 5    


#include<bits/stdc++.h>
using namespace std;
int main(){
    int row;
    cin>>row;
    for(int r = 0;r<=row;r++){
        for(int c = 0;c<row-r;c++){
            cout<<row-r;

        }
        cout<<endl;
    }
}