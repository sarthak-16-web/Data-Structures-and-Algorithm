#include<iostream>
#include<cstring>


using namespace std;

class Hero{
 public:
     int health;
     char *name;

     Hero(){
        cout<<"Default constructor called"<<endl;
        name = new char[100];
        strcpy(name , "deafult");
     }

     void print(){

        cout<<"The name of the hero is : "<<name<<endl;
        cout<<"The health of the hero is: "<<health<<endl;

     }

     Hero (Hero &temp){
         char *ch = new char[strlen(temp.name) + 1];
         strcpy(ch , temp.name);
         this->health = temp.health;
         this->name  = ch;
     }
      ~Hero() {
        cout<<"Destructor Running"<<endl;
        delete[] name;  // Free allocated memory
       
    }


};

int main(){
 Hero sher;
  strcpy(sher.name , "Sarthak");
 sher.health = 90;
//  sher.print();

cout<<endl;

 Hero sher2(sher);
//  sher2.print();

  cout<<endl;

sher.name[0] ='R';
 sher.print();

cout<<endl;

  sher2.print();

  sher = sher2;

  sher.print();
  return 0;
}