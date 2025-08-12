#include<iostream>
using namespace std;


int main(){

int a =10;
int b=a;
b++; // ip[

// cout<<a<<endl;
// cout<<b<<endl;


cout<<a<<endl;
int *p = &a;
(*p)++;
cout<<*p<<endl; // dono ek h value ko point kr rhey hai 
cout<<a<<endl;  // dono ek h value ko point kr rhey hai 
    return 0;
}