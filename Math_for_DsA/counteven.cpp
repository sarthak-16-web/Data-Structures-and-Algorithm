#include<iostream>
using namespace std;

int countEven(int target){
    int number = 0;
    for(int i=1; i<=target; i++){  
        if(i%2==0){
            cout<<i<<" ";
            number++;
        }
   
    }
      cout<<endl;
    return number;
}
int main(){
int target;
cout<<"ENter the number under you want to find the prime"<<endl;
cin>>target;

 int a = countEven(target);
 cout<<"No of prime number in between is "<<a;

    return 0;
}