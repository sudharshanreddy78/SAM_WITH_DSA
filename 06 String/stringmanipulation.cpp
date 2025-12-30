/* string is combination of charecters*/

// append

#include<iostream>
using namespace std;
int main(){
    string s = "sam";
    string s1 = "reddy";
    string all = s+s1;
    cout<<all<<endl;

    // append

    all = all.append("iswellcomingyou"); 
    cout<<all<<endl;


    //postition change

    all[8] = ' ';
    all[9] = ' ';
    cout<<all<<endl;

    // incert

    all = all.insert(8," is");
    cout<<all<<endl;

    //delite

    all = all.erase(8,9);
    cout<<all<<endl;
    return 0;
}