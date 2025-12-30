// #include<iostream>
// using namespace std;
// void oddeven(int s){
//     if(s%2){
//         cout<<s<<"s is odd"<<endl;
//     }else{
//         cout<<s<<"s is even "<<endl;
//     }
// }
// int main(){
//     cout<<"before function "<<endl;
//     oddeven(2);
//     oddeven(3);
//     oddeven(34);
//     oddeven(67);
//     cout<<"ofter function "<<endl;
// }


 #include<iostream>
 using namespace std;
 void prime(int f){
    bool isprime = true;
    for(int i = 2;i<f;i++){
        if(f%2==0){
            isprime = false;
            break;
        }
    }
    if(isprime){
        cout<<"prime"<<endl;
    }else{
        cout<<"not prime"<<endl;
    }
}
int main(){
    prime(4);
    prime(5);
    prime(34);
    prime(23);
}