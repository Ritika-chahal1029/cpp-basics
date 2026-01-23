#include <iostream>
using namespace std;
// *************** function ***************
// int sum(int a,int b){
//   // formal parameters are a and b 
//  int c=a+b;
//  return c;
// }
// int main(){
  
//   int num1,num2;

//   // actual parameters are num1 and num2
// cout<<"enter the value of num1: "<<endl;
// cin>>num1;
// cout<<"enter the value of num2: "<<endl;
// cin>>num2;
// cout<<"the sum is : "<<sum(num1,num2)<<endl;


// function prototype ---->
// it alert the variable that this will come in future

int sum(int,int);
void g();

//this is only thing what we have to declare in the starting 
int main(){
  
int num1,num2;

  // actual parameters are num1 and num2
cout<<"enter the value of num1: "<<endl;
cin>>num1;
cout<<"enter the value of num2: "<<endl;
cin>>num2;
cout<<"the sum is : "<<sum(num1,num2)<<endl;

g();
  return 0;

}

int sum(int a,int b){
  // formal parameters are a and b 
 int c=a+b;
 return c;
}

void g(){
  cout<<"hello good morning "<<endl;
}