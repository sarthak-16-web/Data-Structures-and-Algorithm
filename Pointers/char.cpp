#include<iostream>
using namespace std;

  int main(){
  int arr[10] ={1,23};
  cout<<arr<<endl;   // shows the adreess
  int *ptr = &arr[0];

  cout<< "addresss of ptr" <<ptr<<endl; // will print the adreess of a[0];
   cout<<"value : "<<*ptr<<endl;

  char ch[6] ="bcd";
  cout<<ch<<endl; // will show entire string
  char *chr = &ch[0];

  cout<<"Entire string : "<<chr<<endl; // will print entire string 
  cout<<"value : "<<*chr<<endl; // will print the value at ch[0];
  cout<<"adress : "<<&chr<<endl; // will print the address of chr 
    return 0;
}