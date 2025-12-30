#include<iostream>
using namespace std;
int main(){
    for(int i = 0; i<5;i++){
        cout<<"SAM"<<endl;
    }

    //initialization of i = 0
    //condition check = (i<=5)
    //if condition true : go inside the loop and execute the stetment.
    //i become 1 ; becase of the i++;

    // same to same 5 time s
     cout<<"1st"<<endl;
     for(int i=1; i<=5;i++){
        cout<<i<<endl;
     }
     cout<<"2nd"<<endl;
     for(int i = 5 ; i >= 1;i--){
        cout<<i<<endl;

     }
     cout<<"3rd"<<endl;
     for(int i = 1;i<=5;i++){
        cout<<5-i+1<<endl;
     }
}


