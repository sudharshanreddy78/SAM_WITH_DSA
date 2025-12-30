/* print sum of numbers 1 to 100*/

#include<iostream>
using namespace std;
int main(){
    int i;
    cin>>i;
    int sum = 0;
    while(i<=100){
        sum = sum+i;
    }
    i++;
    cout<<sum<<endl;
    
}