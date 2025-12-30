// // given a row;

// // input :    * 
//              * *  
//             * * *   
//            * * * *
//           * * * * *
//            

#include<iostream>
using namespace std;
int main(){
    int r;
    cin>>r;                                           // r = 4
    for(int row = 0;row<r;row++){                     //row = 2 3<4 t;
        for(int space1 = 0;space1<r-row-1;space1++){  //space = 1  0<4-3-1 f;
            cout<<" ";                                //" "" "" ""* "
        }                                             //" "" ""* ""* "
                                                      //" "*" "*" "*" "
                                                      //"* ""* ""* ""* "
        for(int star = 0;star<row+1;star++){         //0<3+1 f 
            cout<<"* ";
        }
        cout<<endl;
    }
}
  