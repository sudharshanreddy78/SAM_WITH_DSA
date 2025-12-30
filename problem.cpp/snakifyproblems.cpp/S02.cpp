/*https://snakify.org/en/lessons/while_loop/problems/least_divisor/*/


#include <bits/stdc++.h>
using namespace std;

int main() {
    int a;
    cin>>a;
    while(a--){
        int n;
        cin>>n;
        while(n>0){
            int l = n%10;
            cout<<l;
            n = n/10;
        }
        cout<<""<<endl;
    }
	// your code goes here

}
