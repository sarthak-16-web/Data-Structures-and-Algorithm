// #include<iostream>
// using namespace std;

// int main(){

// //  int temp[10];
// //  int *p=&temp[0];
// //  int *c=&temp; // konsa point kr rhey hai likhna pdhega jaisey &temp[9];

// //  cout<<p<<endl;
// //  cout<<*p<<endl;
 
//  int arr[10] = {1,2,3,4};
//  int *c=arr;
//  cout<<&arr[0]<<endl;
//  cout<<(c)<<endl;
//  cout<<(*c)<<endl;
//  cout<<(&c)<<endl;

//   int a[10] = {1,2,3,4};
//   cout<<sizeof(a)<<endl;
//  int *b=&a[0];
// //  cout<<&a[0]<<endl;
//  cout<<sizeof(b)<<endl;
//  cout<<sizeof(*b)<<endl;
//  cout<<sizeof(&b)<<endl;
//     return 0;
// }




// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {1, 2, 3, 4};
//     int *c = arr + 3; // Point to the 4th element.
//     cout << *c << endl; // Prints the value at the 4th element: 4.
//     cout << sizeof(*c) << endl; // Prints the size of `int`: 4 bytes.
//     cout << sizeof(c) << endl; // Prints the size of `int`: 4 bytes.
//     cout << " value "<<(c) << endl; 
//     return 0;
// }



// #include <iostream>
// using namespace std;

// int main() {
//     int x = 1;
//     int *c = &x;

//     cout << sizeof(c) << endl;  // Size of the pointer itself (4 or 8 bytes).
//     cout << sizeof(*c) << endl; // Size of the value being pointed to, typically 4 bytes (size of an `int`).
//     return 0;
// }


// #include<iostream>
// using namespace std;

 // adress of (&) ---> 

// int main(){
// int arr[10] ={1,2,3};
// cout<<" adress at arr "<<&arr[0]<<endl;
// int *ptr = &arr[0];
// cout<<"adreess at p "<<&ptr<<endl; // yeh adress bateyga p ka
// cout<<"adreess at p "<<*ptr<<endl; // eh value batayega 
// cout<<"adreess at p "<<ptr<<endl; // yeh adress batyega a[0] ka 


//     return 0;
// }

#include<iostream>
using namespace std;

int main(){
     // symbol tabel contnets
int arr[10] ={1,2,3};
//  arr = arr+1; // shows errror

int *ptr = &arr[0];
cout<<ptr<<endl;
ptr = ptr +1;
cout<<ptr<<endl;
    return 0;
}