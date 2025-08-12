#include<iostream>
using namespace std;

int Partion(int arr[] , int s , int e){
  int piviot = s;
  int cnt = 0;
  
  for(int i=s+1; i<=e; i++){
    if(arr[piviot] > arr[i]){
        cnt++;
        
    }
    
  }
  int piviotIndex = cnt + s;
   swap(arr[s] , arr[piviotIndex]);

int i=s;
int j=e;
 while( i<piviotIndex && j>piviotIndex){

   while(arr[i] < arr[piviotIndex]){
    i++;
   }

 while(arr[j] > arr[piviotIndex]){
    j--;
   }

   if(arr[i]>arr[piviotIndex] && arr[j]<arr[piviotIndex]){
    swap(arr[i++],arr[j--]);
   }
 }
 return piviotIndex;
}

void QuickSort(int *arr , int s , int e ){
  if(s>=e){
    return;

  }

  int p = Partion(arr , s , e);

  // Sorting the left part
    QuickSort(arr , s , p-1);


     // sorti the right part
     QuickSort(arr , p+1 , e);

}

int main(){


 int arr[9]={40,20,5,27,50,10,0,1,11};
 int n =9;

 QuickSort(arr , 0 , n-1);

 for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
 }

cout<<endl;


    return 0;
}