#include<iostream>
using namespace std;
int  factorial(int n ){
  if(n==0)
    return 1;
  
//   int small = factorial(n-1);
//   int bigger = n * small;

 
  return n * factorial(n-1);



}
int main(){

int n;
cin>>n;

int s = factorial(n);
cout<<s<<endl;
    return 0;
}