#include<iostream>
using namespace std;
int higestindex(int arr[] , int size){
  int s = 0;
  int e = size - 1;
  //int ans=-1;  // agar nhi update hoga  toh -1 retrn krne k liye liya hai
 int  mid = (s + e)  / 2; 
  while(s<e){
 
    if(arr[mid]<arr[mid+1]){
        s=mid+1;
    }
    else
    {
        e = mid;
    }
  mid = (s + e)/ 2; 
  }
    return s;
}


int main(){

int arr[10]={1,2,3,4,10,2,3,4,2,3};
int arr2[10]={1,2,3,14,10,2,3,4,2,3};
int size=10;

int higestnoindex = higestindex(arr,size);
int higestnoindex2 = higestindex(arr2,size);
cout<<"The highest element is at index  "<<higestnoindex<<endl;
cout<<"The highest element is at index  "<<higestnoindex2<<endl;
    return 0;
}