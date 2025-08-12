#include<iostream>
using namespace std;
void print(int x){

 if (x!=0){
   
  cout<<x<<endl;
    print(x-1); // tail recursion

   //   print(x-1);
   //  cout<<x<<endl; // head recursio
    
 }

}
int main()
{


 int n =5;
 print(n);

    return 0;
}