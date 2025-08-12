#include<iostream>
using namespace std;
void edit(int **p2){

//    p2=p2+1;
 // does something change  : no change

    // *p2=*p2+1;
 // does something change  : yes vaule of p change

 **p2 = **p2 + 1;
 // does something change  : yes vaule of a change


}
int  main(){

 int a =10;
 int *p = &a;
 int **p2 = &p;

 cout<<"Before a :"<<a<<endl;
 cout<<"Before p :"<<p<<endl;
 cout<<"Before p2 :"<<p2<<endl;
 edit(p2);
cout<<endl;
cout<<" After a :"<<a<<endl;
 cout<<"After p:"<<p<<endl;
 cout<<"After p2 :"<<p2<<endl;
    return 0;
}