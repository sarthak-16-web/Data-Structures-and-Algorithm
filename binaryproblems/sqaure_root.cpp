#include<iostream>
using namespace std;
 int squareroot(int n){
    int s = 0;
    int e = n;
    int ans=0;
    long long int  mid = (s+e)/2;

    while(s<=e)
    {
        // long long isliye lga rhey hai kyuki in case mid*mid bhut badhi value aaa jati toh code fatt jata
       long long  int squareroot = mid*mid;
  if(squareroot==n){
    return mid;
    }
  if(squareroot<n){
    ans=mid;
    s=mid+1;
  }
  else 
  {
   e=mid-1;
  }
   mid = (s+e)/2;
 }
  return ans; 
 }
int main(){

int sqr=64;
int result  = squareroot(sqr);
cout<<result<<endl;




    return 0;   
}