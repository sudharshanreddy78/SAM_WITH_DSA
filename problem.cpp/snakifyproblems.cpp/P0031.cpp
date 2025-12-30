/*Chessboard distance
Problem
The Chessboard Distance for any two points (X 1,Y 1) and (X 2,Y 2) on a Cartesian plane is defined as max(∣X 1−X 2∣,∣Y 1−Y 2∣).

You are given two points (X 1,Y 1) and (X 2,Y 2). Output their Chessboard Distance.

Note that, ∣P∣ denotes the absolute value of integer P.

Input Format
First line will contain T, the number of test cases. Then the test cases follow. Each test case consists of a single line of input containing 4 space separated integers - X 1,Y 1,X 2,Y 2- as defined in the problem statement.

Output Format
For each test case, output in a single line the chessboard distance between (X 1,Y 1) and (X 2,Y 2)*/

#include<iostream>
using namespace std;
int main(){
    int x1,x2,y1,y2;
    cout<<"Entr a chess bord values"<<endl;
    cin>>x1>>x2>>y1>>y2;
    int a,b;
    a = x1-y1;
    b = x2-y2;
    a = abs(a);
    b = abs(b);
    if(a > b){
        cout<<a;
    }else{
        cout<<b;
    }

}