#include<iostream>
using namespace std;

void SortMerge(int *arr , int s  , int e  ){
int mid = (s+e)/2;
// cout<<mid<<endl;
  int lenght1 = mid - s +1;
  int lenght2 = e - mid;

 // creation of heap called arrays
  int *first = new int[lenght1];
  int *second = new int[lenght2];

// copying values
 int k =s; 
  for(int i=0; i<lenght1; i++){
        first[i] = arr[k++];
  }
  k = mid+1;
for(int i=0; i<lenght2; i++){
    second[i] = arr[k++];
}
  // merging two copied array  

 int index1= 0;
 int index2= 0;
  k = s;

  while(index1 <lenght1 && index2 < lenght2){

    if(first[index1] < second[index2]){
        arr[k++] = first[index1++];
    }
    else{
        arr[k++] = second[index2++];
    }
  }

  while(index1 < lenght1){
    arr[k++] = first[index1++];
  }

 while(index2 < lenght2){
    arr[k++] = second[index2++];
  }


delete []first;
delete []second;

}
void MergeSort(int *arr , int s , int e){
    // base condition
  if(s>=e){
    return ;
  }

  int mid = (s+e)/2;
   

//    RR :

 // Left Part sort karengey :
  MergeSort(arr,s , mid);
 

  //Right path sort karenegey : 
   MergeSort(arr,mid+1 , e);
   

   // Merge : 
   SortMerge(arr , s  , e);
}
int main(){


 int arr[14] = {12,4,1,5,10,2,4,67,9,6,37,458,3,58};
 int n = 14; 

 MergeSort(arr , 0 , n-1 );

for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";

}
cout<<endl;

    return 0;
}