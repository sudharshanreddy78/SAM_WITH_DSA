#include<iostream>
using namespace std;
// string returnsam(){
//     return "sam";
// }
// int main(){
//     cout<<returnsam()<<endl;
//     return 0;
// }



bool primenum(int num){
     bool prime = true;
     for(int i = 2;i<num;i++){
        if(num%i==0){
            prime = false;
            break;
        }
     }
     if(prime){
        return prime;
     }else{
        return prime;
     }

}
int main(){
    cout<<primenum(25)<<endl;
    cout<<primenum(23)<<endl;
}