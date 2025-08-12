#include<iostream>
using namespace std;

int  gcd(int a1 , int b1){
int a=a1;
int b=b1;
    if(a==0)
        return b;
    
  if(b==0)
    return a;

  

  while(a!=b){
    if(a>b){
        a=a-b;
    }
    else{
        b=b-a;
    }
  }
  return a;
}   

int main(){
int a =72;
int b =24;

int c = gcd(a,b);
cout<<"The gcd is : ";
cout<<c;


    return 0;
}