#include <iostream>
using namespace std;

  //friend function--->
// below line means that non member - sumComplex function
// is allowed to do anything with my private parts ()

class Complex{
  private:
  int a,b;
  public:
  void setNumber(int n1,int n2){
    a=n1;
    b=n2;

  }
friend Complex sumComplex(Complex r1,Complex r2);
  void printNumber(){
    cout<<"your number is "<<a<<" + "<<b<<"i"<<endl;
  }
};

Complex sumComplex(Complex r1,Complex r2){
Complex r3;
 r3.setNumber((r1.a+ r2.a),(r1.b+ r2.b));
 return r3;
}
int main(){
Complex c1,c2,sum;
c1.setNumber(1,4);
c1.printNumber();

c2.setNumber(5,7);
c2.printNumber();

sum= sumComplex(c1,c2);
sum.printNumber();
  return 0;
}

// properties of friend functions 

//1.not in the scope of class 
// 2. since it is not in the scope of the clas ,it cannot be called
// from the object of that class. c1.sumComplex() == Invaild
// 3. can be invoked without the help of any object
// 4. usually contains the objects as arguments
// 5. can be declared inside public or private section of the class
// 6. it cannot access the members directly by their names and need
// object_name.member_name to acces any member.