#include<iostream>
#include<vector>
using namespace std;

int fin( int n , vector<int> &storage){
  if(n == 0 || n == 1){
    return n ;
  }
  if(storage[n] != -1){
    return  n = storage[n] ;
  }
  
  return storage[n] = fin(n-1 , storage) + fin (n-2 , storage);
         
}

int main(){
    int n =  8;
    vector<int> storage(n+1);
    for(int i=0; i<storage.size(); i++){
        storage[i] = -1;

    }
   
  cout <<   fin(n , storage);
  for(int i=0; i<storage.size(); i++){
    cout<<storage[i]<<endl;
  }

}