#include<iostream>
using namespace std;

class student{
  public :
  int age;
  int id;
  string name;

 /*
  int getage(){
    return age;
  }
*/
};

class teacher{
  public :
  int id;

  void studing(){
    cout<<"TEchaer is speaking"
  }


};

class hybrid : public teacher , public student{
 // having all the public mem of both class
};

class stud1 : private student{
   public:
   string email;
  
  int getage(){
    return this->age = 10;
  }
   
};

int main(){
 student ram;
//  ram.age = 20;
//    cout<<"The age of ram is : "<<ram.getage()<<endl;

stud1 shyam;
// cout<<"The age of shyam is : "<<shyam.age<<endl;
// cout<<"The age of shyam is : "<<shyam.getage()<<endl;

// cout<<"The age of shyam is : "<<shyam.getage();

  cout<< shyam.getage();

    return 0;
}