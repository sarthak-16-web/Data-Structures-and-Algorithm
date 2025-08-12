#include<iostream>
using namespace std;

int sum(int arr[] , int s){
       if(s==0){
        return 0;
       }
      
   

      int m=0;
      
     return arr[0] + sum(arr+1 , s-1);
    

}

int main(){
int n ;
cout<<"ENter the sixze of the array"<<endl;
cin>>n;
 int arr[n] ;
 cout<<"Enter the elements in the array"<<endl;

 for(int i=0; i<n; i++){
      cin>>arr[i];
 }
  cout<<"The elemts of the array are : ";
  for(int i=0; i<n; i++){
      cout<<arr[i]<<" ";
 }
cout<<endl;
 
int s = sum(arr , n);
cout<<"The sum is "<< s <<endl;
    return 0;
}