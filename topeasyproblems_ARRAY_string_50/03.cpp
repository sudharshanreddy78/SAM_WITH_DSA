
/*Given a string calculate length of the string using recursion. 

Examples: 

Input : str = "abcd"
Output :4

Input : str = "GEEKSFORGEEKS"
Output :13*/

#include<iostream>
using namespace std;
int main(){
    string s;
    cin>>s;
    int  count = 0;
    int i = 0;
    while(s[i] != '\0'){
       count++;
       i++;
    }
    cout<<count<<endl;

}