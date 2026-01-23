#include <iostream>
#include <string>
using namespace std;
class student{
public:
string name;
int age;

void setData(){
  cout<<"your name :"<<endl;
  cin>>name;
cout<<"your age:"<<endl;
cin>>age;

};
void getData(){
}

};
int main(){
  student ritu;
  ritu.setData();
  ritu.getData();
  return 0;}
