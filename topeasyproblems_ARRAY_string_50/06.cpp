/*Find the first occurrence of the string pat in the string txt. 
The function returns an integer denoting the first occurrence of th
 string pat in txt (0-based indexing).

Note: You are not allowed to use the inbuilt function. If there is no occurrence then return -1.*/
#include<iostream>

//input: txt = "GeeksForGeeks", pat = "For"
//Output: 5
using namespace std;
int main(){
    string txt;
    cin>>txt;
    string pat;
    cin>>pat;
    int a = 0;
    for(int i = 0;i<pat.length();i++){
       for(int j = 0;j<txt.length();j++){
        if(pat[i] == txt[j]){
          for(int k = j;k<txt.length();k++){  // j = 5 i = 0;
              if(pat[i+1] == txt[k+1]){
                  cout<<j<<endl;
              }else{
                continue;
              }
          }
        }else{
          return -1;
        }
       }
    }

}