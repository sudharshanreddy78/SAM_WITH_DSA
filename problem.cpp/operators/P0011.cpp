/* you are having a get gother at your hours and your mother asks 
   you to distribuit condies equality amounst if the number of condies given mother
   cont be equlity distrubute not?
   */

  // input : 35 10     35 is condis 10 is dist number 
  // output : "NO"

  #include<iostream>
  using namespace std;
  int main(){
    int condies,distnumber;
    cin>>condies>>distnumber;
    string exit;
    exit = (condies%distnumber==0)? "YES":"NO";
    cout<<exit<<endl;
    return 0;

  }