#include<bits/stdc++.h>
using namespace std;

int first(int arr[] , int size , int key)
{
int start = 0;
int end = size -1;

int ans = -1;
while(start<=end){
    int mid = (start+end)/2;
   if(arr[mid]==key)
   {
     ans = mid;
    end = mid -1;
     
   }
   else if(arr[mid]>key){
 
   end = mid -1;
   }
   else{
     start = mid + 1;
   }
  
 } 
return ans;
}
 int last(int arr[] , int size , int key){

int start = 0;
int end = size -1;

int ans = -1;
while(start<=end){
    int mid = (start+end)/2;
   if(arr[mid]==key)
   {
     ans = mid;
    start = mid +1;
     
   }
   else if(arr[mid]>key){
 
   end = mid -1;
   }
   else{
     start = mid + 1;
   }
  
 } 
return ans;
}


int  main()
{
    int arr[7]={8,2,2,2,2,2,2};
    sort(arr, arr + 7);
     for(int i=0; i<7; i++){
        cout<<arr[i]<<" ";
        
     }
     cout<<endl;
    int a = first(arr, 7 , 2);
    cout << "First occurrence of 2 is at index: " << a << endl;

    int b = last(arr, 7 , 2);
    cout << "Last occurrence of 2 is at index: " << 2 << endl;
    int total  = (b-a) + 1;
   cout<<"The number of times the key value is occured is "<< total <<endl;
    return 0;
}