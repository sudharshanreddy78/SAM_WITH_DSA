/* single-use Attack
Chef is playing a video game, and is now fighting the final boss.

The boss has 
H
H health points. Each attack of Chef reduces the health of the boss by 
X
X.
Chef also has a special attack that can be used at most once, and will decrease the health of the boss by 
Y
Y.

Chef wins when the health of the boss is 
≤
0
≤0.
What is the minimum number of attacks needed by Chef to win?

Input Format
The first line of input will contain a single integer 
T
T, denoting the number of test cases.
The first and only line of each test case will contain three space-separated integers 
H
,
X
,
Y
H,X,Y — the parameters described in the statement.
Output Format
For each test case, output on a new line the minimum number of attacks needed by Chef to win.
*/
#include <iostream>
using namespace std;

int main() {
    int h,x,y,ans;
    cin >>h>>x>>y;
    int n = (x>y)? x:y;
    if(h>0){
        h-=n;
        ans++;
    }if(h>0){
        ans = ans+(h/x);
        if(h%x!=0){
            ans++;
        }
    }
    cout<<ans;
    return 0;
}
