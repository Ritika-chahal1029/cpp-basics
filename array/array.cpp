#include <iostream>
using namespace std;

int main(){
  // array -----collection of similar type of items which is stored
  // in countigous memory locations.

  int marks[]={15,42,63,74};
// cout<<marks[0]<<endl;
// cout<<marks[1]<<endl;
 marks[2]=45;
// cout<<marks[2]<<endl;
// cout<<marks[3]<<endl;
// // you can modify the value fo array


// // we can print the value using for loop also


// for(int i=0;i<4;i++){
//   cout<<"the value of marks is :"<<marks[i]<<endl;
// }

// we can print the value using while loop also

// int i=0;
// while(i<4){
//   cout<<"the value of marks is :"<<marks[i]<<endl;
//   i++;
// }

// we can pritn the value using do-while loop also
// int i=0;
// do{
//  cout<<"the value of marks is :"<<marks[i]<<endl;
// i++;
// }while(i<4);


// arrays with pointer 

int* p=marks;
cout<<"these are the value of marks[0] : "<<*p<<endl;
cout<<"these are the value of marks[1] : "<<*(p+1)<<endl;
cout<<"these are the value of marks[2] : "<<*(p+2)<<endl;
cout<<"these are the value of marks[3] : "<<*(p+3)<<endl;
cout<<"these are the value of marks[4] : "<<*(p+4)<<endl;

  return 0;
}