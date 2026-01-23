#include <iostream>
using namespace std;

class Employee{
  int id;
  static int count;
  public:
  void setData(void){
    cout<<"enter the id :"<<endl;
    cin>>id;
    count++;
  }


  void getData(void){
    cout<<"the id of this employee "<<id<< " and this is employee number "<<count<<endl;
  }

  static void getCount(void){
   cout<<"the value of count is "<<count<<endl;
}
};


   

int Employee ::count =1000;// by default 0
int main(){
  Employee ritu,anshu,kannu;
  //ritu.id=2;
  //ritu.count=2;

  ritu.setData();
  ritu.getData();
  Employee::getCount();

  anshu.setData();
  anshu.getData();
  Employee::getCount();

  kannu.setData();
  kannu.getData();
  Employee::getCount();

  return 0;
}