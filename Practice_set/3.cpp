#include<iostream>
using namespace std;

int binary_search(int arr[] , int size , int key){
      int start = 0;
      int end = size-1;
      int mid = (start+end)/2;
      int ans = -1;

      while(start <= end){
        if(arr[mid]==key)
        {
          ans=mid;
        }
        if(arr[mid]>key)
        {
            end = mid-1;
        }
        else
        {
            start = mid +1;
        }
        mid = (start+end)/2;
      }
      return ans;
}


  int main(){
  int arr[5]={1,2,3,4,5};
  int size = 5;
  int b =  binary_search(arr , size , 3);
 cout<<"The number you are searching is on index " <<b <<endl;

    return 0;
}