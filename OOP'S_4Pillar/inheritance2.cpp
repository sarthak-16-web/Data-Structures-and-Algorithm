#include<iostream>
using namespace std;
/*
// ambiguity solving
class A{
   public:
   void fun(){
    cout<<"Fun A is callling"<<endl;
   }


};


class B{
   public:
   void fun(){
    cout<<"Fun B is callling"<<endl;
   }


};

class C : public A , public B {
    public:
  void fun(){
    cout<<"Fun c is calling"<<endl;
  }

};
int main(){

   C sher; 
   // ambiguity is resolved by this 
   sher.A::fun();
   sher.B::fun();
//    sher.C::fun();
   sher.fun(); // default c class fun function will be called



    return 0;
}
*/


//     -->  HYBRID LEVEL INHERITANCE


class A{
  public:
  int age =10;

   void printage(){
    cout<<age<<endl;
   }
};

class B{
  public:
  int id =1;

   void printid(){
    cout<<id<<endl;
   }
};

class S : public A{
  void cou(){
     cout<<"S functiosns"<<endl;
  }

};

class AB : public A , public B
{

  public:
  string name;

};
int main(){


AB Sarthak;
Sarthak.printage();
Sarthak.printid();
Sarthak.name ="sher";
cout<<Sarthak.name<<endl;


    return 0;
}