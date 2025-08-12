#include<iostream>
using namespace std;

bool ispossible(int arr[] , int size , int painter , int mid){
  int p = 1;
  int Allocation = 0;

  for(int i=0; i<size; i++){
    if(Allocation + arr[i] > mid){
        p ++;
        Allocation = arr[i];
    
    if(p >painter || arr[i] > mid){
        return false;
    }
    }
    else{
        Allocation += arr[i];
    }
  }
  return true;
}

int searching(int arr[] , int size , int painter){
    int sum =0;
    for(int i=0; i<size; i++){
        sum += arr[i];
        
    }
    int end = sum; 
    int start = 0;
    int mid = (start + end)/2;
     int ans = -1;
    while(start<=end){
        if(ispossible(arr,size,painter,mid)==true){
         ans = mid ;
         end = mid-1;
        }

        else{
           start = mid+1;
        }
          mid = (start + end)/2;
    }
  return ans;
}

int main(){
int painter = 2;
    int n[5] ={5,5,5,5,5};  

    int b = searching(n , 5 , 2) ;
    cout<<b;
    
    return 0;
}