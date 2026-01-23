#include <iostream>
using namespace std;



  // 1........now the question is print the value in reverse mannner
// int n;
// cout<<"enter the number "<<endl;
// cin>>n;
//   int arr[n];
//   cout<<"the value of array :"<<" ";
//   for(int i=0;i<n;i++){
//   cin>>arr[i];
//   }
// // reverse value 
  // for(int i=n-1;i>=0;i--){
  // cout<<arr[i]<<" ";
  // }


//2.............counting the zero in the array in which all the 1's are places first and then 0's 

// int n;
// cout<<"enter the number :"<<" ";
// cin>>n;

// int arr[n];
// cout<<"enter" << n <<" the value of array (first all 1's and then 0):"<<" ";
// for (int i=0; i<n;i++){
//     cin>>arr[i];
  
// }
 
// int count0=0;
// for (int i=0; i<n;i++){
// if(arr[i]==0){
//   count0++;
 
// }
// }

// cout<<"total number of zero's "<< count0 <<endl;


//  3........... search the element and return its index

  
int main(){
int n; 
cout<<"enter the size of array :"<<endl;
cin>>n;

int arr[n];
cout<<"enter " << n <<" the value of array "<<" ";
for (int i=0; i<n;i++){
    cin>>arr[i];
  
}

int x;
cout<<"enter number from array to search:"<<" ";
cin>>x;
for (int i=0; i<n;i++){
  if(arr[i]==x){
    return i;
    
  }
    
}
  return 0;
}

