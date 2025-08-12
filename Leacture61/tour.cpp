#include<iostream>
using namespace std;

int tour(int petrol[] , int distance[] , int size){
  int kami = 0;
  int balance = 0;
  int start = 0;

  for(int i=0; i<size; i++){
    
    balance += petrol[i] - distance[i] ;
    if(balance<0){
        kami += balance;
        start = i+1;
        balance = 0;
    }
  }
     cout<<kami<<endl;
     cout<<"zher"<<endl;
     if(kami + balance >=0){
        return start;
     }
     else {
        return -1;
     }

}



int main(){
//  int petrol[6] = {  6 , 7 ,4 , 10 ,6 ,5 };
//  int distance[6] = { 5 , 6, 7 ,8 ,6,4};

// int petrol[3] = {6 , 4 , 16}; 
// int distance[3] = {4 , 6 , 4}; 

 int petrol[4] = {4, 6 ,7 ,4};
 int distance[4] = {6 , 15, 3 , 5};



  int ans = tour(petrol , distance , 4);
  cout<<"The  tour   should start from index n : "<<ans<<endl;
    return 0;
}