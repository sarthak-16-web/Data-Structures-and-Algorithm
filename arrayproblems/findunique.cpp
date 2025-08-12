// single occurence
#include<iostream>
using namespace std;

 void checkunique(int arr[], int size)
 {
    int ans=0;
    for(int i=0; i<size;i++){
        ans=ans^arr[i];
    }
   cout<<ans<<endl;
 }
int main(){

int even[8]={1,1,2,3,4,3,2};
int even1[9]={1,1,2,3,4,3,2,4};
checkunique(even,8);
checkunique(even1,9);

    return 0;
}