#include <iostream>
using namespace std;
int main(){
  int age;
  cout<<"enter your age:";
  cin>>age;
  // if(age>=18){
  //   cout<<"you are a adult.";
  // }
  //   else{
  //     cout<<"you are a child";
  //   }
  
  switch(age){
  case 18:
cout<<"you are going to be adult.";

break;

case 60:
cout<<"you are not a adult";
break;

default:
cout<<"you are old";

break;


}

  return 0;
}