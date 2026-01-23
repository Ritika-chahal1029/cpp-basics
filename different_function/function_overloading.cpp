#include <iostream>
using namespace std;


int add(int a,int b){
  cout<<"using function with 2 arguments"<<endl; 
  return a+b;
}

int add(int a,int b,int c){
  cout<<"using function with 3 arguments"<<endl; 
  return a+b+c;
}
// calculate  the volume of cylinder
int volume(double r,int h){
return (3.14*r*r*h);

}

// calculate the volume of cube 
int volume(int a){
return (a*a*a);

}

// calculate the volume of cuboid 
int volume(int l,int b,int h){
return (l*b*h);

}

int main(){
  // function overloading******************
// different parameters with same name ,it does not  depend on the return type


cout<<"the sum of numbers is :"<<add(2,3)<<endl;
cout<<"the sum of numbers is :"<<add(2,3,6)<<endl;
cout<<"the volume of cuboid with length 1,width 5 and height 7 is :"<<volume(1,5,7)<<endl;
cout<<"the volume of cylinder wiht radius 4 and height 5 is :"<<volume(4,5)<<endl;
cout<<"the volume of cube with side 9 is :"<<volume(9)<<endl;
  return 0;
}