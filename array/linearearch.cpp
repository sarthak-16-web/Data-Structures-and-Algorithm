// #include<iostream>
// #include<limits.h>
// using namespace std;

// int main(){
// int size=12;
// int arr[12] = {1,2,3,4,5,6,7,8,10};
// for(int i=0; i<size; i++){
//     if(  int detect = arr[i] ==1){
//         cout<<"one is detected"<<endl;
//     }
//     else{
//         cout<<"not detected"<<endl;
//     }
  
// }
// // cout<<detect<<endl;
//     return 0;

// }

#include<iostream>
#include<limits.h>
using namespace std;

bool present(int arr[],int size, int key){
  for(int i=0; i<size; i++){
    if(arr[i]==key){
        return 1;
    }
  }
  return 0;
}

int main(){
int size=10;
int key;
cout<<"Enter the number you want to search"<<endl;
cin>>key;

int arr[10] ={1,2,3,4,5,6,7,8,9,10};

bool getit = present(arr,size,key);
if(getit ==1)
{
    cout<<"The number is present"<<endl;
}
else
{
    cout<<"the numbr is not present"<<endl;
}


    return 0;
}