/* Last digit exit 
  input : 325
  output : 5
           2
           3
*/
#include<iostream>
using namespace std;
int main() {
    int a;
    cin>>a;
    cout<<(a%10)<<endl;
    a = a/10;
    cout<<(a%10)<<endl;
    cout<<(a/10)<<endl;
    return 0;
}