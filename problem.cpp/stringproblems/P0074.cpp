/*https://snakify.org/en/lessons/strings_str/problems/reverse_fragment/*/

#include<iostream>
using namespace std;
int main(){
    string str;
    getline(cin,str);
    int first = -1;
    int second = str.length()-1;
    for(int i = 0;i<str.length();i++){
        if(first == -1 && str[i] == 'h'){
            first = i;
        }
        if(str[i] == 'h'){
            second = i;

        }
    }
    while(first<second){
        char temp = str[first];
        str[first] = str[second];
        str[second]= temp;
        first++;
        second--;
    }
    cout<<str<<endl;
}

   