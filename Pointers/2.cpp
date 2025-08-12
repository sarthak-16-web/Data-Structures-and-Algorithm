#include <iostream>
using namespace std;


int main(){

// creation of pointer
// nullpointer segmentation falult

int c =  10;

// int *p = &c;

// int *p=0;
//   p=&c;

 // both are same

int *p=0;
  p=&c;
cout<<p<<endl;
cout<<*p<<endl;
    return 0;
}