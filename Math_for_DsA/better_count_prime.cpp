#include<iostream>
using namespace std;


bool prime(int n){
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

int countprime(int n ){
  int cnt = 0;
  prime(n+1,true);
  prime[0]=prime[1] = false;

  for(int i=2; i<n; i++){
    if(prime[i]){
        cnt++;
    

    for(int j=2*i; j<n; j=j+i){
        prime[j]=0;
    }
    }
  }
return cnt;
}
int main(){
int n ;
cin>>n;

     prime(n);
int c = countprime(n);
cout<<c<<"The number of prime in between are"<<endl;
    return 0;
}