#include<bits/stdc++.h>
#include<float.h>
using namespace std;
int main() {
    int principel; float interest,time,earn;
    cout<<"Enter the principal amount : \n";
    cin>>principel;
    cout<<"Enter the annual interest rate : \n";
    cin>>interest;
    cout<<"Enter the period in years: \n";
    cin>>time;
    earn = (principel*interest*time)/100;
    printf("mia will earn %.2f in intrest");
    return 0;
}
    
