/*hess board - same color
Statement
Given two cells of a chessboard. If they are painted in one color, 
print the word YES, and if in a different color - NO.
The program receives the input of four numbers from 1 to 8, 
each specifying the column and row number, first two - for the first cell, 
and then the last two - for the second cell.
*/
#include<iostream>
using namespace std;
int main(){
    int x1,x2,y1,y2;
    cin>>x1>>x2>>y1>>y2;
    if((x1%2==0 == x2%2==0) && (y1%2==0 == y2%2==0)){
        cout<<"YES";

    }else if((x1%2==0 != x2%2==0) && (y1%2==0 != y2%2==0)){
        cout<<"YES";
    }else{
        cout<<"no";
    }
}