#include<iostream>
using namespace std;

void power(char arr[] , int e , int s , char curr[] , int currIndex){
  if( s == e){

  if(currIndex !=0){
    cout<<"{ ";
    for(int i=0; i<currIndex; i++){
        cout<<curr[i]<<" ";
    }
      cout<<"}";
  }

 return ;
  } 
 // exclude
    power(arr , e ,s+1 ,curr , currIndex );

    // include
    curr[currIndex] = arr[s];
    power(arr , e , s+1 , curr , currIndex+1);

   
}

int main(){

 char arr[3] = {'a','b','c'};
int n =3;
char current[3] ;
cout<<" { }"<<endl;
power(arr , n , 0 , current , 0);

    return 0;
}