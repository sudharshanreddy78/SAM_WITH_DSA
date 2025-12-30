/* odd and even
given a numbeer find oyt if it is odd or even

input : first line indicating the number of test cases T
output: T lines each indicating the answer for the iTh input 

*/

//code : 
 
#include<bits/stdc++.h>
using namespace std;
int main() {
    int a;
    cin>>a;
    string nmberstor;
    nmberstor = (a%2==0)? "EVEN":"ODD";
    cout<<nmberstor<<endl;
    return 0;
} 
