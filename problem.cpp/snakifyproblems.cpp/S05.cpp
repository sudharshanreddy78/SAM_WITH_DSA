/**/
#include<iostream>
using namespace std;
int main(){
    int intial,ending;
    cin>>intial;
    cin>>ending;
    int numberofrequired = 1;
    float nextday = intial;
    while(nextday<ending){
        nextday = nextday+(0.1*nextday);
        numberofrequired++;
    }
    cout<<numberofrequired<<endl;

    return 0;
}