#include<iostream>
using namespace std;

int exponent(int a , int b){


     if(b==0){
        return 0;
     }
     if(b==1){
        return a;

     }

     int ans = exponent(a , b/2);

     if(b%2 == 0){
        return ans*ans;
     }
     else{
        return a *(ans*ans);
     }

}


int main(){

int a ;
int b;
cout<<"Enter the value of a "<<endl;
cin>>a;
cout<<"Enter the value of b "<<endl;
cin>>b;

int ans = exponent(a , b);
cout<<ans;
    return 0;
}