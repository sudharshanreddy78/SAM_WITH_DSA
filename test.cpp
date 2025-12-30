#include <bits/stdc++.h>
using namespace std;



int main() {
   int row = 4;
   int col = 4;
   for(int i = 0;i<col;i++){
      for(int j= i;j<row-1;j++){
         cout<<" ";
      }
      for(int j = 0;j<i+1;j++){
         cout<<j;
      }
      cout<<endl;
   }
//  
}