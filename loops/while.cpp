#include<iostream>
using namespace std;
int main(){

  // loops in c++

  /*
  there arr threetype of loops in the c++
  for loop 
  while loop
  do while loop
  */


  // for loop ************
// syntax for(initialization;condition;updation){
// loop body     
// }

  
   cout<<"the counting from 1 to 40: \n";

  // for(int a=1;a<=40;a++){
  //  cout<<"\n"<<a;
  // }

  // while loop ************

// syntax 
   // intialization
//while(condition){
// loop body ;
// updation;    
// }

// print number 1 to 20 uisng while
// int i=1;
// while(i<=40){
// cout<<"\n"<<i;
// i++;
// }

 // do while loop ************
  
// syntax 
//intialization
   // do
//{
// loop body ;
// updation;}
//while(condition) ;  
int i=1;
do{
cout<<i<<endl;
i++;}while(i<=40);

  return 0;

}