#include <iostream>
using namespace std;
  // **************oops in c++********************

  //--> classes- basic template or blueprint for creating objects
  //--> objects- basic run time/ real world  entities
  //--> data abstraction - show only essentital details and hide implementation
 //---> encapsulation - wrapping data members , methods function into single unit .... it mainly work 
 //                      on hidding and security through access of public ,private and protected
  //--> inheritance - properties of one class can be inherited into others classes
  //--> polymorphism - ability to take more than one forms / one thing , many forms
  //--> dynamic bindig - code which will execute is not known until the program runs/ method call decide at run time
  //--> message passing -object.message (information) call format / object to object communication

class Employee{
// any variable in class is private by default
  private:
  int a,b,c;
  public:
  int d,e;
  void setData(int a1,int b1,int c1);
  void getData(){
    cout<<"the value of a is "<<a<<endl;
     cout<<"the value of b is "<<b<<endl;
      cout<<"the value of c is "<<c<<endl;
       cout<<"the value of d is "<<d<<endl;
        cout<<"the value of e is "<<e<<endl;
  }

}; 
void Employee :: setData(int a1, int b1, int c1){
      a=a1;
      b=b1;
      c=c1;
};
      int main(){
      Employee ritu;
      ritu.d=34;
      ritu.e=56;
      ritu.setData(1,2,3);
      ritu.getData();
  // a ,b and c can not acces bcz it is private but it can only acces within the class
  // not outside the class
  return 0;
}