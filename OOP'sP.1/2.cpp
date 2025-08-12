
#include<iostream>
using namespace std;

class hero{
  private:
   string name ;
    public:
    int health =60;

    void setname(string n){
         name=n;
    }
      string getname(){
         return name;
      }
};

int main(){
// statically
// hero sarthak;
// sarthak.health= 100;

// // sarthak.name ='s'; // nhi access kr payengey 
// cout<<"The health of the hero is "<<sarthak.health<<endl;

// cout<<"The health of the hero is "<<sarthak.getname()<<endl; // private ha 
// sarthak.setname("LAudaPua");
// cout<<"The health of the hero is "<<sarthak.getname()<<endl; 


// dynamically 

  hero herla;
 int a =  herla.health = 99;
  cout<<"Heath of static member "<<a<<endl;


//   hero *kasat = new hero() ;
  hero *kasat = new hero ;
  cout<<endl;
  kasat->setname("SHAKTI");
  (*kasat).setname("SHArKTI");
  kasat->health =20;
  cout<<"THe nameof the hero is "<<kasat->getname()<<endl;
  cout<<"THe nameof the hero is "<<kasat->health<<endl;
  cout<<"THe nameof the hero is "<<(*kasat).getname()<<endl;

  cout<<endl;
   kasat->health = 29;
   kasat->health = 29;
  kasat->setname("Shakitman");
  (*kasat).health = 1000;
  cout<<"THe nameof the hero is "<<kasat->getname()<<endl;
  cout<<"THe nameof the hero is "<<kasat->health<<endl;
  cout<<"THe nameof the hero is "<<(*kasat).getname()<<endl;


  cout<<endl;

    return 0;
















}