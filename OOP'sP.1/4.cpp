
#include<iostream>
using namespace std;

class hero{
    public:
    int health ;
    string name ;

      // defualt or no args custructor
      hero(){
        cout<<"constructor calling"<<endl;
      }

      // parametertized constrcutor
      hero (int health , string name){
         cout<<"Parameteirxed constructor caleed"<<endl;
        this->health = health;
        this->name = name;
      }
      
      // copy constructor
      hero (hero  &temp){
         cout<<"Copy constrcutor caleed"<<endl;
        this->health = temp.health;
        this->name = temp.name;
      }

      void print(){

        cout<<"The health is : "<<health<<endl;
        cout<<"The name is : "<<name<<endl;
      }
      };

int main(){
    hero hh(12,"Sherka");
    hh.print();

    hero R(hh);
    R.print();
     
    return 0;



}
