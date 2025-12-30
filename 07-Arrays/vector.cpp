#include<bits/stdc++.h>
using namespace std;
int main(){
    //  vector<int> sam_marks;

    vector<int> sam_marks(20,6);

    sam_marks[5] = 500;
    for(int i = 0;i<sam_marks.size();i++){
        cout<<sam_marks[i]<<" ";
    }
    cout<<endl;
    sam_marks.push_back(100);
    for(int i = 0;i<sam_marks.size();i++){
        cout<<sam_marks[i]<<" ";
    }
     cout<<endl;
    sam_marks.insert(sam_marks.begin()+6,177);
    for(int i = 0;i<sam_marks.size();i++){
        cout<<sam_marks[i]<<" ";
    }
     cout<<endl;
    sam_marks.erase(sam_marks.begin()+3,sam_marks.begin()+6);
    for(int i = 0;i<sam_marks.size();i++){
        cout<<sam_marks[i]<<" ";
    }
    return 0;

}