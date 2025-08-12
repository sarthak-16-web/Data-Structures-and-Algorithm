#include<iostream>
using namespace std;
int Find(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    int ans =   Find(n-1) + Find(n-2);
    return ans;     
   
}

int main()
{
int n ;
cout<<"Enter the nth fifo no"<<endl;
cin>>n;

int s =Find(n);
cout<<"YOur fibo no is : "<<s<<endl;


    return 0;
}