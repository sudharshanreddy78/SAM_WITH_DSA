#include<iostream>
using namespace std;
int main() {
    int lily_jar = 15;
    int Max_jar = 7;
    cout<<"initial:"<<endl;
    lily_jar = lily_jar + Max_jar;
    Max_jar = lily_jar - Max_jar;
    lily_jar = lily_jar - Max_jar;
    cout<<"Lilys's Jar: "<<lily_jar<<"cookies"<<endl;

    cout<<"Maxs's Jar: "<<Max_jar<<"cookies"<<endl;
    return 0;



    
}