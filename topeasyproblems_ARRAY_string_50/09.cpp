/*Given a string s which may contain lowercase and uppercase characters. 
The task is to remove all duplicate characters from the string and find the resultant string*/

/*Input: s = geeksforgeeks
Output: geksfor
Explanation: After removing duplicate characters such as e, k, g, s, we have string as “geksfor”.


Input: s = HappyNewYear
Output: HapyNewYr
Explanation: After removing duplicate characters such as p, e, a, we have string as “HapyNewYr*/

#include<iostream>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int count = 0;
    string newf ="";
    for(int i  =0 ;i<s.length();i++){
        
        for(int j = i;j<s.length();j++){
             if(s[i] == s[j]){
                newf = newf+s[i];
                
             }
        }        
    }
    cout<<newf<<endl;
}