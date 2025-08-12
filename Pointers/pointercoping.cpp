#include<iostream>
using namespace std;

int main(){

 int s= 10;
 int *str = &s;

 cout<<*str<<endl;
 cout<<str<<endl;

 int *q=str;
 cout<<*q<<endl;
 cout<<q<<endl;

    return 0;
}