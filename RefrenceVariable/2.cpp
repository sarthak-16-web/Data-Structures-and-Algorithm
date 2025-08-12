#include<iostream>
using namespace std;
//  void fun(int n){
//     n++;
//     // no chnage beacuse value is being passed as a copy which is being destroyed after the function ends 
//  }

 void fun(int &n){
    n++;
    //  chnage beacuse value is being passed as a refrence  which is pointing towards n canve
 }

int main(){
int n =10;
cout<<"Before : "<<n<<endl;
fun(n);
cout<<"After :"<<n<<endl;

    return 0;
}