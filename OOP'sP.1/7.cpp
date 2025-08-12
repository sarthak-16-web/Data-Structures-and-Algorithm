#include<iostream>
using namespace std;

class Hero{

   public :
   static int health;
   int number ;
   static int  timetosave;


   static int random (){
        return timetosave=20;
    }

};

int Hero::timetosave = 5;

int main(){

cout<<Hero::timetosave<<endl;
Hero::timetosave = 10;
cout<<Hero::timetosave<<endl;

cout<<Hero::random();

    return 0;
}