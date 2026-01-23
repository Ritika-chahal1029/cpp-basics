#include <iostream>
using namespace std;
// global variable 
int glo=3;
void sum(){
  int a;
  cout<<glo<<endl;
}
int main(){
  // this is local variable always more precidence over global variable and can have same name
   int glo=45;

  int a=3;
  int b=78;
  char c='r';
  bool is_true=true;
  // ture will return 1 and false will return 0
  sum();
  
 // cout<<"the value of a is : "<<a<<"\n the value of b is "<<b;
  //cout<<"\nthe value of c is :"<<c;
  cout<<glo <<"\n"<<is_true<<endl;
  return 0;

}