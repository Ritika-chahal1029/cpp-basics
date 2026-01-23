#include <iostream>
using namespace std;

int main(){
  //what is a pointer ------>data type which tells the address of other datatype
  int a=5;
  int* b=&a;
  //& address of operator --means it just hold the address
  cout<<"the address of a"<<" = "<<b<<endl;
  cout<<"the address of a"<<" = "<<&a<<endl;

  //*deference operator
  cout<<"the value of address of a"<<" = "<<*b<<endl;

  return 0;
}