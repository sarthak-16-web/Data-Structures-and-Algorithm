#include<iostream>
using namespace std;

int  factorialOf2(int x){
    if(x==0)
    return 1;

//    int smaller = factorialOf2(x-1);
//    int bigger = 2 * smaller;
//    return bigger;

    
  return = 2 * factorialOf2(x-1);

}

int main(){
 int a ;
 cout<<"Enter the value you want your 2 factorial"<<endl;
 cin>>a;

 int x = factorialOf2(a);
 cout<<"THe factorial is "<<x<<endl;
    return 0;
}