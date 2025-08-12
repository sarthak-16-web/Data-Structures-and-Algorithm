#include<iostream>
#include<queue>
#include<algorithm>
#include<vector>
using namespace std ;


void kth_largst_sumarr(int arr[] , int k , int size){
  vector<int> v;
  
 for(int i=0; i<size; i++){
 int sum = 0;
 for(int j=i; j<size; j++){
    sum += arr[j];
    v.push_back(sum);
 }

 }

 

 sort(v.begin() , v.end());

  int x = v.size() - k ;
  
 cout<<"The kth largest subaaraya is : "<<v[x]<<endl;


}

int main(){


int arr[5] = {1, 2 , 6 , 4, 3 };
int k =  13;
int size = 5; 
kth_largst_sumarr(arr , k , size);



    return 0;
}