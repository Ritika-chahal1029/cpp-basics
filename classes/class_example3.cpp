#include <iostream>
using namespace std;

class Employee{

int id;
int salary;
public:
void setId(void){
  salary=122;
cout<<"enter the id of employee :";
cin>>id;
}

 void getId(void){
 cout<<"the id of the employee is "<<id<<endl;
}

};

int main(){
  Employee ritika,krishna,jitin,dipika;
  ritika.setId();
  ritika.getId();
// this for some employee 
// but when number is large of employee then we will do like this 


Employee krishu[5];
for(int i =0;i<=5;i++){
 krishu[i].setId();
 krishu[i].getId();

};
  return 0;
}