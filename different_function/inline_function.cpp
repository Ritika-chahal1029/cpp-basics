#include <iostream>
using namespace std;

 inline int product(int a,int b){
return a*b;
}
//***********static  */
// we use this static this will executes only onces



// ******************inline function
// inline function saves the time rather than coping the again and again
// but we can't form every function inline bcz its is used for small type of function

float moneyReceived(int currentMoney , float factor=1.04){
return currentMoney *factor;
}

int main(){
  int a,b;
  // cout<<"enter the value of a and b :"<<endl;
  // cin>>a>>b;
  //  cout<<"the product is: "<<product(a,b)<<endl;
  //  cout<<"the product is: "<<product(a,b)<<endl;
  //  cout<<"the product is: "<<product(a,b)<<endl;
  //  cout<<"the product is: "<<product(a,b)<<endl;
  //  cout<<"the product is: "<<product(a,b)<<endl;
  //  cout<<"the product is: "<<product(a,b)<<endl;
  //  cout<<"the product is: "<<product(a,b)<<endl;
  //  cout<<"the product is: "<<product(a,b)<<endl;
  //  cout<<"the product is: "<<product(a,b)<<endl;
int money = 100000;
  cout<<"if you have "<<money<<" rs. in your account ,you will received "<<moneyReceived(money)<<" rs. after 1 year"<<endl;
  cout<<"if you have "<<money<<" rs. in your account ,you will received "<<moneyReceived(money,1.1)<<" rs. after 1 year";

// default arguments always defined after compulsory arguments 


// contant function variable to "const" which does change the value through out the program
  return 0;
}