#include<iostream>
using namespace std;

int main(){


 int arr[5] ={1,2,3,4,5};
 int *ptr = &arr[0];
 int *ptr2 = ptr + 3;

 cout<<ptr2-ptr<<endl;



    return 0;
}
// int a = 10;
// int *p = &a;
// int **q = &p;
// int b = 20;
// *q = &b;
// (*p)++;
// cout << a << " " << b << endl;