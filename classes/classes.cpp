#include <iostream>
using namespace std;

class binary{
    string s;
    public:
    void read(void);
    void chk_bin(void);
   };
   
   void binary:: read(void){

    cout<<"enter a binary number";
    cin>>s;
   }

   void binary:: chk_bin(void){
    for(int i=0; i< s.length();i++){
      if (s.at(i)!='0' && s.at(i)!= '1'){
        cout<<"incorrect binary format"<<endl;
        exit(0);

      }
    }
   }

int main(){
  // oops - classes and objects
  // extension of structure bcz --->members are public 
  // ----> no methods 

  //********classes********* */

  //---> structure + more
  //---> can have methods and properties
  //---> can make few members public and private
  // structure in c++ are already typedefed
  // you can declare objects along with the class declaration like this:
   /* class Employee{
   class defination
   // }
   ritu,kanu,anshu;*/
   // ritu.salary = 8----- makes no sense if salary is private

   // nesting of members functions 
   
   
   binary b;
   b.read();
   b.chk_bin();
  return 0;
}