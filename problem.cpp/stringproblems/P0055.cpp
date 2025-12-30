
/*revarse a string is equl to it self*/


#include<iostream>
using namespace std;

int pelindrome(string pelindrom){
    string s = "";
    for(int i = 0;i<pelindrom.length();i++){
        s = pelindrom[i]+s;

    }
    if(pelindrom == s){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }
    return 0;
}
int main(){
    string pelindrom;
    cin>>pelindrom;
    pelindrome(pelindrom);
    return 0;

}