#include<iostream>
using namespace std;
void print(int *p){

    cout<<p<<endl;
    cout<<*p<<endl;
}

void update(int *p){
//   p  = p+ 1; // value of p means address will not be changed at
  *p = *p + 1; /// value of *p will be changed

}
//   int sum(int arr[]  , int n ){
  int sum(int *arr  , int n ){ // same 

//   cout<<"The size of  : "<<sizeof(arr)<<endl;
  cout<<"The size of  : "<<sizeof(arr)<<endl;
  int sum=0;
  for(int i=0; i<n; i++){
    sum += arr[i];
  }
  return sum;

 }
int main(){
//   int a=12;
//   int *p=&a;
// //   print(p);
// //   cout<<"before:"<<p<<endl;
//   cout<<"before:"<<*p<<endl;
//   update(p);
// //   cout<<"after:"<<p<<endl;
//   cout<<"after:"<<*p<<endl; // will be changed by +1;


  int arr[5] ={1,2,4,567,2};
int c =  sum(arr + 2, 3);
cout<<c;
    return 0;
  }