#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    int n1 = 1;
    int n2 = 0;
    if(num==0){
        return 0;
    }
    if(num==1){
        return 1;
    }
    int n = 0;
    int i = 0;
    n--;
    while(i<n-1){
        n = n1+n2;
        n2 = n1;
        n1 = n;
        i++;
    }
    cout<<n<<endl;
}