#include<iostream>
using namespace std;
void reach(int s , int d){
    cout<<"your step "<<s<<" Your destinaion "<<d<<endl;
   if(s==d)
    {
         cout<<"reached your destinaion";
         return ;
    }

  s++;
  reach(s,d);

}

int  main(){


int d =10;
int s =1;
reach(s,d);
    return 0;
}