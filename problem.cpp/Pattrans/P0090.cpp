/*


--------e--------
------e-d-e------
----e-d-c-d-e----
--e-d-c-b-c-d-e--
e-d-c-b-a-b-c-d-e
--e-d-c-b-c-d-e--
----e-d-c-d-e----
------e-d-e------
--------e--------


*/

#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
char ch;
    for(int row = 0;row<n;row++){
        for(int j =0;j<n-1-row;j++){
            cout<<"--";
        }
        for(int i = 0;i<row;i++){
            ch = 97+n-i-1;
            cout<<ch<<endl;
            if(i!=0){
                cout<<"-";
            }
        }
        for(int j =0;j<row;j++){
            ch++;
            if(j!=row-1){
                cout<<"-";

            }
            
        }
        for(int j =0;j<n-row-1;j++){
            cout<<"--";
        }
        
        cout<<""<<endl;
     
    }
        for(int row = 0;row<n-1;row++){
            for(int j =0;j<row+1;j++){
                cout<<"--";
            }
            for(int i = 0;i<n-row-1;i++){
                ch = 97+i;
                cout<<ch<<"-";
            }
            for(int j =0;j<n-2-row;j++){
                ch = 97+j;
                cout<<ch<<"-";
            }
             for(int j =0;j<row+1;j++){
                cout<<"--";
            }
        
        cout<<""<<endl;
     
    }
    
    
   

}