#include<iostream>
using namespace std;
bool IsPrime(int n){
    if(n<=1){
        return false;
    }
    for(int i=2; i<n; i++){
        if(n%i==0){
            return false;
        }
    }
return true;
}
// time complexity exceed karegi 
void Count(int n ){
int count =0;
for(int i=2; i<n; i++){
    if(IsPrime(i)){
        cout<<i<<" ";
        count++;
    }
   
}
cout<<endl;
 cout<<"No of prime in b/w : "<<count<<endl;
}
int main(){

int target;
cout<<"ENter the target"<<endl;
cin>>target;

 bool c =  IsPrime(target);
   if(c==true){
    cout<<"Is a prime number"<<endl;
   }
   else
   {
    cout<<"Not a prime number"<<endl;
   }

 int check_bw ;
 cout<<"Enter the number you want to check b/w within it "<<endl;
 cin>>check_bw;
  Count(check_bw);
    return 0;
   
}