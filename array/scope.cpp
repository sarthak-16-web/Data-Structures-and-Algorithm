#include<iostream>
#include<limits.h>
using namespace std;
  void printarr(int arr[] , int size){
    cout<<"In printarr function"<<endl;
    arr[1] = 120;
    for(int i=0; i<size; i++){
    cout<<arr[i]<<endl;
}
cout<<"Now in main function"<<endl;
  }
int main(){

cout<<"ready to rock"<<endl;
int size = 3;
int arr[3] ={1,2,3};
printarr(arr,size);
for(int i=0; i<size; i++){
    cout<<arr[i]<<endl;
}


    return 0;
}