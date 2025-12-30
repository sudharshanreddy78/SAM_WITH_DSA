/*https://snakify.org/en/lessons/functions/problems/length_of_segment/*/

#include<bits/stdc++.h>
using namespace std;
float  distance(float x1,float y1,float x2,float y2){
    float xpoint = (x1-x2);
    xpoint *= xpoint;
    float ypoint = (y1-y2);
    ypoint *= ypoint;
    float distance= xpoint-ypoint;
    distance = sqrt(abs(distance));
    return distance;

}
int main(){
    float x1,y1,x2,y2;
    cin>>x1>>y1>>x2>>y2;
    cout<<distance(x1,y1,x2,y2)<<endl;
}