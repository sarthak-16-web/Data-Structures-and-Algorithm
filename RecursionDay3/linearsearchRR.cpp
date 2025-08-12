#include<iostream>
using namespace std;
void search(int arr[] , int s , int n )
 {

    if(s==0){
        return ;
    }
       
       if(*arr==n) {
        cout<<"Found"<<endl;
       }
      
        search(arr+1 , s-1 , n);
      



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
int s;
cout<<"Enter the element you want to search ";
cin>>s;
 
  search(arr,n,s);
    return 0;
}