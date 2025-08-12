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

 double presison(int n  , int range , int result){
  double factor = 1;
  double ans  = result ;

  for(double i=0; i<range ; i++){
    factor =factor/10;
    for(double j=ans ; j*j<n; j=j+factor){
        ans=j;
    }
  }
  return ans;
 }

int main(){
int sqr;
cout<<"Enter the number that you want sqaure root of"<<endl;
cin>>sqr;
double result  = squareroot(sqr);
// cout<<result<<endl;

// int preciseresult = presison(  sqr , 3, result); 
// cout<<"The  sqauree of "<<sqr<< " is "<<preciseresult<<endl; // is conditon mei answer overwrite ho rha tha
 
cout<<"The  sqauree of "<<sqr<< " is "<< presison(  sqr , 3, result)<<endl;

    return 0;   
}