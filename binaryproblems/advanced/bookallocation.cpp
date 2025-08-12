#include<iostream>
using namespace std;


//   bool ispossible(int arr[],int n , int m , int mid){
//     int student = 1;
//     int pagenumber = 0;
//     for(int i=0; i<n ; i++){
//         if(pagenumber + arr[i] <=mid)
//         {
//             pagenumber += arr[i];
//         }
//         else{
//             student ++;
//             if(student > m || arr[i] > mid){
//                 return false;
//             }
            
//             pagenumber += arr[i];
//         }
//     }
//     return true;
// }
bool ispossible(int arr[], int n, int m, int mid) {
    int student = 1; // Number of students
    int pagenumber = 0; // Current page count

    for (int i = 0; i < n; i++) {
        // If adding this book exceeds the limit
        if (pagenumber + arr[i] > mid) {
            student++; // Assign book to next student
            pagenumber = arr[i]; // Start with the current book

            // If students exceed or book pages are more than mid, return false
            if (student > m || arr[i] > mid) {
                return false;
            }
        } else {
            // Else add this book to the current student's pages
            pagenumber += arr[i];
        }
    }
    return true; // Allocation is possible
}


int searching(int arr[] , int n , int m ){
   int s = 0;
   int sum=0;
   for(int i=0; i<arr[i]; i++)
{
    sum+=arr[i];
}

int e =sum;
int ans=-1;
int mid = (s+e)/2;

while(s<=e)
{
 if(ispossible(arr,n,m,mid) == true)
 {
   ans=mid;
    e=mid-1;
}
 else{
    s=mid+1;
}
 mid = (s+e)/2;
}
   return ans; 
}


int main()
{
    int m = 2;
    int n[5] ={10,20,30,40,50};  

    int b = searching(n , 5 , 2) ;
    cout<<b;
    return 0;
}