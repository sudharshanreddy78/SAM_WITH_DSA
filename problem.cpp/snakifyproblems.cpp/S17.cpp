/*https://snakify.org/en/lessons/for_loop_range/problems/sum_of_cubes/*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i =1;
    int sum = 0;
    while(n!=0){
        int y = 0;
        y = i*i*i;
        cout<<"i :"<<y<<endl;
        sum = sum+y;
        cout<<"sum :"<<sum<<endl;
        i++;
        n--;
    }
    
    cout<<sum<<endl;
}