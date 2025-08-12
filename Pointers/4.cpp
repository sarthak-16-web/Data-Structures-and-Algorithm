#include<iostream>
using namespace std;


int main(){


int arr[9]={1,2,3,4,5,6};
int *ptr = arr;

// cout<<*arr<<endl;
// cout<<arr;

cout<<ptr[5]<<endl; // same result will we come
cout<<*(ptr+5)<<endl;

    return 0;
}