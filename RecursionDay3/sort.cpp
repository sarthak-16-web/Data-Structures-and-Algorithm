#include<iostream>
using namespace std;
 // recursion with binarysearch 

 bool IsSorted(int arr[] , int s){
    if(s==0 || s==1){
        return true;
    }
    if(arr[0]>arr[1])
    {
        return false;
    }
 else{

    bool ans = IsSorted(arr+1 , s-1);
    return ans;
 }



 }
int main(){
int arr[5] = {2,3,7,5,6};

bool s = IsSorted(arr,5);
cout<<s<<endl;





    return 0;
}