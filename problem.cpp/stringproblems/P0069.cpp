/*https://snakify.org/en/lessons/strings_str/problems/second_occurrence/*/


#include<iostream>
using namespace std;
int main(){
    string str;
    cin>>str;
    int secondfindexvalue;
  
    string twoaddif = "";
    for(int i = 0;i<str.length();i++){
       
            if(str[i] == 'f'){
                twoaddif += str[i];
                if(twoaddif == "ff"){
                    secondfindexvalue  = i;
                    cout<<secondfindexvalue<<endl;
                    break;
                }
            }else{
                if(str[i] == 'f'){
                    cout<<-1<<endl;
                    break;
                }else{
                    cout<<-2<<endl;
                    break;
                }
            }
        }


        
       

}
  
    
