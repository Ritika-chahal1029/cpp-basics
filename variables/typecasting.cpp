#include <iostream>
using namespace std;
int main(){

  // typecasting ********************

  int a =56;
  cout<<(float)a;

  float c =45.67f;

  cout<<"\n"<<(int)c;
  cout<<"\n"<<int(c);
  // cout<<"\n"<<(bool)c;


  // modulus operator can not be work on floating number
  // also a negative value in this is complier dependent
  return 0;
}
