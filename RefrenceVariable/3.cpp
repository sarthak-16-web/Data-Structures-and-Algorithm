#include<iostream>
using namespace std;

int& fun(int n){
    int num =n;
    int &ans=num;
    return ans; // bad practice
}
// same for pointer's
int main(){
int n =10;
cout<<n<<endl;
fun(n);
cout<<n<<endl;


    return 0;
}