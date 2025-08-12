#include<iostream>
#include<queue>
#include<vector>

using namespace std;


vector<int> negativeWindow(int *arr , int k , int size){

           deque<int> dq;
           vector<int> v;
   // shuru ke k elements store kara liye 0 se chotey waley
   for(int i=0; i<k; i++){
    if(arr[i] < 0){
        dq.push_back(i);
    }
   }

   if(!dq.empty()){
      v.push_back(arr[dq.front()]);
      
   }
   else {
      v.push_back(0);
   }

   for(int i=k; i<size; i++){

   //remove
   if(!dq.empty()  && i - dq.front() >=k){
    // this condition checking agar 2 value hai deque k andar toh ek hata do ;
    dq.pop_front();
   }

   // additon
   if(arr[i]<0){
    dq.push_back(i);
   }
  
  //ans storing
  if(dq.size()>0){
    v.push_back(arr[dq.front()]);
  }
  else{
    v.push_back(0);
  }

   }
 return v;
}

int main(){

    int arr[5] = {-8,-2,3,-6,-10};
    vector<int> ans = negativeWindow(arr , 2 , 5);

      
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}