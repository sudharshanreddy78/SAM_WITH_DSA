#include<iostream>
using namespace std;
int main() {
    int lily_jar;
    int Max_jar;
    cout<<"Enter lilyjar cookice : "<<endl;
    cin>>lily_jar;
    cout<<"Enter Maxjar cookice : "<<endl;
    cin>>Max_jar;
    lily_jar = lily_jar^Max_jar;
    Max_jar = lily_jar^Max_jar;
    lily_jar = lily_jar^Max_jar;
    cout<<"lilyjar = "<<lily_jar<<endl;
    cout<<"Maxjar = "<<Max_jar<<endl;
    return 0;


}