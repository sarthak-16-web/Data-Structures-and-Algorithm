#include<iostream>
using namespace std;

int main(){
 int a =110;
 int *p = &a;
 int **p2= &p;
// int second = (**p2)++ + 9; // post increment 
int second = ++(**p2) + 9; // ismey 111 , 120 pre increment 

// ismey kaya hoga **p2 means a which will be updated by 111 
// and **p2 + 9 = 119
//a = 111; 

cout<<a<<endl;
cout<<second<<endl;






    return 0;
}