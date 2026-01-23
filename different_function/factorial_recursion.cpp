#include <iostream>
using namespace std;

// int factorial(int n){
//   if(n==0 || n==1){
//     return 1;
//   }
//   else {

//    return n*factorial(n-1);

// }
// }


int fib(int n){
  if(n==0){
    return 0;

  }
  else if(n==1){
    return 1;
  }
  else {
    return  (fib(n-2) + fib(n-1));
  }
}
int main(){
  // recursion ----calling itself again and again

  // example factorial---------------
  //4!=4*3*2*1=24
  //0!=1
  //1!=1 by defination
  // n!=n*(n-1)!
// int n;
//   cout<<"enter the number :"<<endl;
//   cin>>n;
//   cout<< "the factorial is :"<<factorial(n)<<endl;



// second example fibonacci --------------
 int n;
  cout<<"enter the number :"<<endl;
  cin>>n;
  cout<< "the fibonacci of "<<n<<" is :"<<fib(n)<<endl;
  return 0;
}