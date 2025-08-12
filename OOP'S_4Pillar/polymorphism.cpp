#include<iostream>
#include<typeinfo> 
using namespace std;
// compile tie polymorphism ---->
//     : function overlaoding 
//     : operator overlaoding 

class A {
   public:
   int sum =10;
   void fun(){
       cout<<"Function with no paramters"<<endl;
   }
   void fun(int a){
       cout<<"Function with int type paramters"<<endl;
   }
   void fun(char a){
       cout<<"Function with char  type paramters"<<endl;
   }
//    int fun(int a){
//        cout<<"Function with int type paramters"<<endl; --> f cant be overloaded
//        return a;
//    }

};
int main(){



A sher;
sher.fun();
sher.fun(2);
sher.fun('c');


typeid(sher).sum;







    return 0;
}