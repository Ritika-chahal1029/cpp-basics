#include <iostream>
#include <cmath>
// we use #include <cmath> for fine square root of any number and power 
// and many more header files are, <string>, <cstring>,<vector>,<cstdlib>
// this si also an important header file --- #include <bits/stdc++.h>

using namespace std;
int main(){
  int num1,num2;
cout<<"enter the value num1 :";// << this is insertion operator
cin>>num1;//>> this is extraction operator
cout<<"enter the value num2 :";
cin>>num2;
//cout<<"the sum is: "<<num1+num2;

cout<<sqrt(num1)<< endl;
 cout<<pow(num1,num2)<<endl;
  return 0;
}