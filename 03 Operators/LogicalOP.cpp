#include<iostream>
using namespace std;
int main() {
  int a,b;
  cout<<"Enter a : "<<endl;
  cin>>a;
  cout<<"Enter b : "<<endl;
  cin>>b;
  cout<<"A || b : "<<((a>b)||(a<b))<<endl;
  cout<<"A && b : "<<((a<=b)&&(a<=b))<<endl;
  cout<<"!A: "<<!((a<=b)&&(a>=b))<<endl;
  return 0;
}
          
        