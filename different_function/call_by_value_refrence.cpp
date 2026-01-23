#include <iostream>
using namespace std;
int sum(int a,int b){
  int c=a+b;
  return c;
};

//****************call by value***************** */


// // forming a function to swap the two numbers using temp variable
// void swap(int a,int b){

// int temp=a;
// a = b;
// b=temp;
// }
// this will not swap the numbers for swapping use swappointer------

// forming a function to swap the two numbers using temp variable
void swapPointer(int* a,int* b){
  
int temp=*a;
*a = *b;
*b=temp;
}
int main(){
// swapping two numbers
  int a=7, b=5;
 cout<<"the sum of two number is :"<<sum(4,5)<<endl;
cout<<"the value of a is :"<<a<<" and the value of b is :"<<b<<endl;
swapPointer(&a,&b);
cout<<"the value of a is :"<<a<<" and the value of b is :"<<b<<endl;



//*************************call by reference variable */
// int & swapReferenceVar(int &a,int &b){
  
// int temp=a;
// a = b;
// b=temp;
// return a;
// }

 
  
// int a=7, b=5;
// cout<<"the value of a is :"<<a<<" and the value of b is :"<<b<<endl;
// swapReferenceVar(a,b) = 456;
// cout<<"the value of a is :"<<a<<" and the value of b is :"<<b<<endl;
 return 0;
}