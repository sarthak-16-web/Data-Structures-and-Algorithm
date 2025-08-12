#include<iostream>
using namespace std;

void print(int n , string arr[]){
       if(n==0)
       return ;

    int number = n % 10;
     
     n = n/10;
     print(n , arr);
     cout<<arr[number]<<" ";
     
}
int main(){
  int n ;
  cout<<"ENter you number"<<endl;
  cin>>n;

  string arr[10] = {"zero", "one" , "two" , "three" , "four" , "five" , "six" , "seven" , "eight" , "nine"};

  print(n,arr);

    return 0;
}