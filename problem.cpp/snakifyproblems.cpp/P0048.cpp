#include<iostream>
using namespace std;
int main(){
    int x;
    cin>>x;
    int varginal = x;
    int revarse = 0;
    for(;x>0;){
        int remander = x%10;
        revarse = (revarse*10)+remander;
        x = x/10;

    }
    if(revarse== varginal){
        cout<<"palindrom"<<endl;

        
    }else{
        cout<<"not palindrom"<<endl;
    }
}