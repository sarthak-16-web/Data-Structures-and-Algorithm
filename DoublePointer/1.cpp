#include<iostream>
using namespace std;

int main(){

int a = 10;
int *ptr = &a;
int **c = &ptr;

// cout<<" 1 :"<<a<<endl;
// cout<<" 2 :"<<ptr<<endl;
// cout<<" address of ptr :"<<&ptr<<endl;
// cout<<" 3 :"<<c<<endl;
// cout<<" 4 :"<<&a<<endl;
// cout<<" 5 :"<<*ptr<<endl;
// cout<<" 6 :"<<*c<<endl;
// cout<<" 7 :"<<**c<<endl;

cout<<"Value of a "<<a<<endl;
cout<<"Value of a "<<*ptr<<endl;
cout<<"Value of a "<<**c<<endl;

cout<<"Address of a :"<<&a<<endl;
cout<<"Address of a :"<<ptr<<endl;
cout<<"Address of a :"<<*c<<endl;

cout<<"Value of ptr :"<<&a<<endl;
cout<<"Value of ptr :"<<ptr<<endl;
cout<<"Value of ptr :"<<*c<<endl;

cout<<"Address of ptr :"<<&ptr<<endl;
cout<<"Address of ptr :"<<c<<endl;

cout<<"Value of c :"<<c<<endl;
cout<<"Value of c :"<<&ptr<<endl;

cout<<"Address of c :"<<&c<<endl;



    return 0;
    
}