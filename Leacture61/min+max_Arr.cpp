#include<iostream>
#include<queue>
using namespace std;

int calculate(int *arr , int size , int subsize){
   deque<int> maxi(subsize);
   deque<int> mini(subsize);

   for(int i=0; i<subsize; i++){
     while(!maxi.empty() && arr[maxi.back()] <= arr[i]){
        maxi.pop_back();
     }
     while(!mini.empty() && arr[mini.back()] >= arr[i]){
        mini.pop_back();
     }
 
      maxi.push_back(i); 
      mini.push_back(i); 
   }
  
  int ans = arr[maxi.front()] + arr[mini.front()];

  
//   now for next k elements

 for(int i=subsize; i<size; i++){
   // removal maxi 
   while(!maxi.empty() && i-maxi.front() >=subsize ){
      // we will check that maxi joh index dala hai woh k ke andar hai ya nhi agar nhi hai toh pop krdengey 
    maxi.pop_front();
   }

   // removal mini 
 while(!mini.empty() && i-mini.front() >=subsize ){
         // we will check that mini joh index dala hai woh k ke andar hai ya nhi agar nhi hai toh pop krdengey 
    mini.pop_front();
   }
    

    // addition maxi
     while(!maxi.empty() && arr[maxi.back()] <= arr[i]){
        maxi.pop_back();
     }
     while(!mini.empty() && arr[mini.back()] >= arr[i]){
        mini.pop_back();
     }
 
      maxi.push_back(i); 
      mini.push_back(i);

    //addition mini



    ans += arr[maxi.front()] + arr[mini.front()];
 }
  return ans;
}

int  main(){

int arr[7] = {2, -5, -1, 7, -3, -1, -2};
int k = 4;

cout<<"The max and min from sub array is "<<calculate(arr , 7 , k);

    return 0;
}