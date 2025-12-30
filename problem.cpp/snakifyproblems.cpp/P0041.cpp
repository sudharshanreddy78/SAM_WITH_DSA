/*given a number reverse it
input = 2054
output = 4502

*/
#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    int reversenum = 0;
    while(num>0){
        int remander = num%10;
        reversenum = (reversenum*10) + remander;
        num  = num/10;
    }   
    cout<<reversenum<<endl;

    return 0;
}