#include<iostream>
using namespace std;
int powerof(int a,int b){
    int power = 1;
    for(int i = 1;i<=b;i++){
        power = power*a;
    }
    return power;

}
int main(){
      cout<<powerof(2,5)<<endl;
}