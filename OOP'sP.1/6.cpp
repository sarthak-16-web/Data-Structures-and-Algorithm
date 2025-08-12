#include<iostream>
#include<cstring>
using namespace std;

class hero{
    public:
  int health;
  char name[100];

   hero(){
    cout<<"Default constructor rnning"<<endl;
   }

    hero(int health , char name){
    this->health = health;
    this->name = name;
   }
    
     void print(){
        cout<<"The name of the hero is "<<name<<endl;
        cout<<"The health of the hero  is "<<health<<endl;

     }
};


int main(){

 hero h1;
 h1(90,'S');
 
  h1.print();
    return 0;
}