
#include<iostream>
using namespace std;

class hero{
  private:
   string name ;
    public:
    int health ;

    void setname(string n){
         name=n;
    }
      string getname(){
         return name;
      }

      hero(){

        cout<<"constructor calling"<<endl;
      }
      hero (int health){
        cout<<"Address of this is : "<<this<<endl;
        this->health = health;
      }
      
      
      };

int main(){
    hero hh;
    // cout<<"BEfore calling"<<endl;
// created statically
   hero herla(10);
    herla.setname("sher");
   cout<<"adrees of hera :"<<&herla<<endl;

 
//  cout<<"After constructor"<<endl;

 // dynamically created
//   hero * sher = new hero() ;
    return 0;



}