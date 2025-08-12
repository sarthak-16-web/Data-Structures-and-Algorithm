// // #include<iostream>
// // using namespace std;

// // int main(){
// //     int arr[5] = {1,2,3,45,5};
// // int *first = new int[5];
// // int s =0;

// // //   int k = s; 
// //   int length1 = 5;
// //   for(int i=0; i<length1; i++){
// //         first[i] = arr[s++];
// //   }
// //   for(int i=0; i<length1; i++){
// //     first[i] = arr[s++];
// // }
// // //    cout << k <<endl;
// //    cout << s <<endl;

// // for(int i=0; i<5; i++){
// //     cout<<first[i]<<" ";
// // }






// //     return 0;
// // }

// #include<iostream>
// using namespace std;
//  void copy(int  (&arr)[5] ){

   
//    arr[0] = {100};
//    arr[0]++;
//  }

// int main(){

// int arr[5] = {1,2,3,4,5};
// int n=5;
// copy(arr);

// for(int i=0; i<n; i++){
// cout<<arr[i]<<" ";
// }
// cout<<endl; 


//     return 0;
// }

#include<iostream>
using namespace std;
int main(){

  int a =10; 
  int b =20;

  int temp = a;

  a = b ;
  b = temp;

  cout<<a<<endl;
  cout<<b<<endl;




    return 0;
}