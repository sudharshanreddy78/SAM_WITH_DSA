#include<bits./stdc++.h>
using namespace std;
int main(){
    // declaration 
    int marks[96] = {62, 15, 37, 59, 44, 92, 21, 3, 85, 26, 71, 99, 48, 9, 82, 34, 56, 18, 73, 41, 61, 24, 93, 50, 7, 77, 36, 88, 29, 68, 12, 65, 54, 28, 97, 11, 90, 43, 5, 31, 64, 76, 17, 89, 47, 6, 83, 32, 95, 23, 72, 38, 13, 84, 1, 55, 8, 66, 25, 81, 52, 98, 20, 79, 45, 2, 67, 27, 91, 49, 14, 74, 33, 100, 19, 60, 22, 78, 30, 70, 4, 86, 16, 53, 80, 35, 10, 40, 69, 42, 87, 63, 39, 58, 46, 7};
    for(int i = 0;i<96;i++){
        cout<<marks[i]<<endl;
    }
    //initialization
    int htudentmarks[] = {10,23,45,56,67,78};
    cout<<htudentmarks[1]<<endl;

    //array length ?
    int studentmarks[] = {10,23,45,56,67,78};
    int ftudentmarks = sizeof(studentmarks)/sizeof(studentmarks[0]);

    // for(int i = 0;i<ftudentmarks;i++){
    //     studentmarks[i] = 30;

    // }

    for(int i = 0;i<ftudentmarks;i++){
        cout<<studentmarks[i]<<" ";

    }
    return 0;

}