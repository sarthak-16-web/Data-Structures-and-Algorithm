#include<iostream>
using namespace std;
void print(int arr[] , int s , int e){
  for(int i=s; i<s; i++){
    cout<<arr[i]<<" ";
  }
}
bool binarysearch(int arr[] , int start , int end , int key){
   cout<<endl;
   print(arr,start,end);
    // base case

    // not found wala
    if(start>end)
    return false;


int mid = start +(end - start ) /2 ;


   // if found
    if(arr[mid]==key){
        return true;
    }

   if(arr[mid] < key){
       return binarysearch(arr ,mid+1 ,  end , key  );
   }
   else{
      return binarysearch(arr , start , mid-1 , key );
   }


}
int main(){

int arr[6] = {2,4,6,8,10,18};
int size = 6;
int key ;
cout<<"Enter the key you want to search ";
cin>>key;

cout<<"Found / NOt : "<<binarysearch(arr , 0 , size  , key );
    return  0;
}