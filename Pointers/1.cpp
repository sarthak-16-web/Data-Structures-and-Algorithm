#include<iostream>
using namespace std;


int main(){

int c =10;
int *p=&c;

double v = 100;
double *x = &v;
cout<<*p<<endl;
cout<<p<<endl;
cout<<&c<<endl;
cout<<sizeof(p)<<endl ; // same size as int 
cout<<sizeof(*x); // same size as int 



    return 0;        

}