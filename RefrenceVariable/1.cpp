#include<iostream>
using namespace std;


int main(){
int i=10;
// create a reference variable :
int &j =i;

cout<<i<<endl;
i++;

cout<<i<<endl;

cout<<j<<endl;
j++;
cout<<i<<endl;
    return 0;
}