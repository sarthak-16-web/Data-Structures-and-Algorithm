// // // #include<iostream>
// // // #include<vector>
// // // #include<string>
// // // using namespace std;



// // // int main(){


// // // // vector<string> ans = {"Sarthak" ,"KAsata" ,"Sher" ,"Gifadf" , "System"};

// // // // for (const string &ptr :ans){
// // // //     cout<<ptr<<" ";
// // // // }

// // // int a =10;
// // // int *ptr = &a;
// // // cout<<ptr<<endl;
// // // cout<<&a<<endl;
// // // cout<<*ptr<<endl;

// // // int arr[10]={1,21,3,4,5};
// // // int *ppr = arr;

// // // cout<<*ppr<<endl;
// // // cout<<*(ppr+1)<<endl;
// // //         return 0;
// // // }


// // #include<iostream>
// // #include<queue>
// // #include<vector>
// // using namespace std;
// // vector<int> firstneagtive1(int *arr , int k , int size){
// //          deque<int> Dq;
// //          vector<int> ans;

// //          for(int i=0; i<k; i++){
// //                 if(arr[i]<0){
// //                    Dq.push_back(i);
// //                 }
                
// //          }

// //          if(!Dq.empty()){
// //                 ans.push_back(arr[Dq.front()]);
                 
              
// //          }
// //          else{
// //                 ans.push_back(0);
// //          }

// //          for(int i=k; i<size; i++){
// //                 // removal
// //               if(!Dq.empty() && i-Dq.front() >=k){
// //                 Dq.pop_front();
// //               }
// //                 // addition 
// //               if(arr[i] < 0  ){
// //                 Dq.push_back(i);
// //               }
// //              if(Dq.size()>0){
// //             ans.push_back(arr[Dq.front()]);
// //              }
// //            else{
// //            ans.push_back(0);
// //              }

// //          }

// //          return ans;
// // }
// // using namespace std;

// // int main(){
// //  int arr[5] = {-8 , 2 , 3, -6 , -10};
// //  int k = 2;
   
// //    vector<int> ans  = firstneagtive1(arr, k , 5);

// //    for(int i=0; i<ans.size(); i++){
// //         cout<<ans[i]<<" ";
// //    }

// //  return 0;
// // }


// #include<iostream>
// using namespace std;
//  int tour(int *petrol , int *distance  , int size){
//    int kami = 0;
//    int balance = 0;
//    int start =0;

//    for(int i=0; i<size ; i++){
//     balance += petrol[i] - distance[i];
//     if(balance<0){
//       kami += balance;
//       start = i+1;
//       cout<<"Loop rounde"<<endl;
//       balance =0;
//     }
//    }

//    if(kami + balance >=0){
//     return start;
//    }
//    else {
//     return -1;
//    }
//  }

// int main(){
//  int petrol[4] = {4, 6 ,7 ,4};
//  int distance[4] = {6 , 15, 3 , 5};

//  cout<<"Tour should be start from the index : "<<tour(petrol , distance , 4)<<endl;
// return 0;
// }

// #include<iostream>
// #include<queue>
// using namespace std;

// int minmax(int arr[], int k , int size){
//   deque<int> mini;
//   deque<int> maxi;
//   int ans =0;
//   for(int i=0; i<k; i++){

//   while(!maxi.empty() && arr[maxi.back()] <= arr[i]){
//     maxi.pop_back();
//   }


//  while(!mini.empty() && arr[mini.back()] >= arr[i]){
//     mini.pop_back();
//   }
//   maxi.push_back(i);
//   mini.push_back(i);
    
//   }
//   ans = arr[maxi.front()] + arr[mini.front()];
  
//   for(int i=k; i<size; i++){
//     //  r maxi
//    while(!maxi.empty() && i-maxi.front() >=k ){
//     maxi.pop_front();
//    }
//     // r mini 
//     while(!mini.empty() && i-mini.front() >=k ){
//     mini.pop_front();
//    }
//     // add maxi & mini  
//   while(!maxi.empty() && arr[maxi.back()] <= arr[i]){
//     maxi.pop_back();
//   }


//   while(!mini.empty() && arr[mini.back()] >= arr[i]){
//     mini.pop_back();
//   }
//   maxi.push_back(i);
//   mini.push_back(i);

//   ans += arr[maxi.front()] + arr[mini.front()];

//   }

//   return ans;
// }

// int main(){

// int arr[7]= {2 , -5 , -1 , 7  , -3 , 1 , -2};
// int k =4;


// cout<<"The sum is : "<<minmax(arr , k  , 7);  


//   return 0;
// }


// #include<iostream>
// #include<vector>
// using namespace std;;

// int main(){

// vector<int> v;
// v.push_back(15);
// v.push_back(2);
// v.push_back(173);
// v.push_back(113);
// v.push_back(132);
// v.push_back(45);
// v.push_back(50);
// int k = 3;

// for(int i=0; i<v.size(); i++){
//   if(i == k-1){
//     cout<<"The element at k position "<<v[i]<<endl;
//     cout<<"The successor at k position "<<v[i+1]<<endl;
//     cout<<"The presecessor at k position "<<v[i-1]<<endl;
//   }
// }


//   return 0;
// }


// #include<iostream>
// #include<queue>
// using namespace std;

//  class heap {
//    public : 
//    int arr[100] ;
//    int size  ;

//    heap(){
//     arr[0] = -1 ;
//     size = 0;
//    }
 
//     void insert(int val){
//         size = size + 1 ;
//         int index = size ;
//         arr[size] = val ;

//         while(index > 1 ){

//           int parent = index /2 ;
//           if(arr[parent] < arr[index]){
//             swap(arr[parent] , arr[index]);
//           }
//           else {
//             return ;
//           }
//         }
//     }

//    void deleteroot(){
//     if(size == 0 ){
//       cout<<"Nothing to delete"<<endl;

//     }
   
//     arr[1] = arr[size];
//     size -- ;


//     int i = 1;
//     while(i< size){
//       int left = 2*i;
//       int right = 2*i + 1;

//       if(arr[left] >  arr[i]  && left < size){
//         swap(arr[left] , arr[i]);
//         i = left ;
//       }
//        if(arr[right] > arr[i] && right < size){
//         swap(arr[right] , arr[i]);
//         i = right;
//       }
//       else {
//         return ;
//       }
//     }
//    }
 

//   void heapsort(int arr[] , )
//   {
//    int size = n ;

//    while (size > 1 ){
//     swap(arr[size] , arr[1]);
    
    
//     size -- ;
 
//   heapify(arr , size , 1)

//    }
//   }
//     void print(){
//       for(int i=1; i<= size ; i++){
//         cout<<arr[i]<<" ";
//       }
//       cout<<endl;
//      }
//  };

//  void heapify(int  arr[] , int size , int i ){
//   int largest = i;
//   int left = 2*i;
//   int right = 2*i+1 ;

//   if(arr[largest] < arr[left] && left < size ){
//     largest = left;
//    }
//    if(arr[largest] <   arr[right]  && right < size){
//   largest = right;
//   }
    
//     if(largest != i){
//       swap(arr[largest] , arr[i]);
//       heapify(arr , size , largest);
//     }
//  }

 

// int main(){

// heap h1;
// h1.insert(50);
// h1.insert(55);
// h1.insert(53);
// h1.insert(52);
// h1.insert(54);
// h1.print();
// h1.deleteroot();
// h1.print();



// cout<<"Heapify function"<<endl;
// int arr[6] =  {-1, 54, 53 , 55 , 52 , 50};
// int size = 5 ;
// for(int i = size/2 ; i > 0 ; i--){
 
//     heapify(arr , size , i);
// }


//       for(int i=1; i<= size ; i++){
//         cout<<arr[i]<<" ";
//       }
//       cout<<endl;
     
//   return 0;
// }


// #include<iostream>
// #include<queue>
// using namespace std;

// class node {
//   public :
//   int data;
//   node * left ;
//   node * right ;


//    node(int n){
//     this->data = n;
//     this->left = NULL;
//     this->right = NULL;
//   }

// };

// void bst(node * &root , int data){
//   if(root == NULL){
//     root = new node(data);
//     return ;
//   }
  
//   if(data < root->data ){
//     bst(root->left , data);
//   }
//   else {
//     bst(root->right  , data);
//   }

// }

// void   createBST(node * & root){
//   int data ;
//   cout<<"Enter the node ";
//   cin>>data ;

//   while(data!= -1){
//    bst(root , data);
//    cin>>data;
//   }

   
// }

// void inorderTraversal(node * root){
//   if(root == NULL){
//     return ;
//   }

//   inorderTraversal(root->left);
//   cout<<root->data<<" ";
//   inorderTraversal(root->right);

// }

// bool isCompleteBinaryTree(node * root )
// int main(){

// node * root = NULL;
// createBST(root);
// inorderTraversal(root);


//   return  0;
// }


// #include<iostream>
// using namespace std;

// void reverse(int arr[]){

//  int size = 5 ;

//  for(int i = 0; i<size; i++){
//   for(int j=size-1; j<0; j--){
//     swap(arr[i] , arr[j]);
//     cout<<arr[i];
//   }
//   cout<<arr[i];
//  }
//  cout<<endl;
//  for(int i=0; i<size; i++){
//   cout<<arr[i]<<" ";
//  }
//  cout<<endl;
// }

// bool sort(int arr[]){
  

// int size = 5;
// int sum = 0;
//   for(int i =0; i<size; i++){
//     sum += arr[i];
//   }
//   cout<<"THe sum of all elements in array is "<<sum;
//   cout<<endl;
 
//   for(int i=0; i<size-1; i++){
//     if(arr[i] < arr[i+1]){
//     }
//     else {
//       return false;
//     }
//   }
  
//   return true ;
// }

// int main(){
// int arr[5] ={11 , 2, 13, 12 , 14 };
// reverse(arr);
// if(sort(arr))
// {
//   cout<<"The array is sorted"<<endl;
// }
// else {
//   cout<<"The array is not sorted"<<endl;
// }

//   return 0;
// }


// #include<iostream>
// #include<vector>
// #include<queue>
// #include<algorithm>
// using namespace std;
// bool cmp(int a , int b){
//   return a > b ;
// }
// int main(){
 
//   vector<int> a= {13,45452,445,24678,3 , 5,7, 64334456,5};
//   sort(a.begin(), a.end() , cmp);
//   for(int i=0; i<a.size(); i++){
//     cout<<a[i]<<endl;
//   }
//   return 0;
// }


#include<iostream>
using namespace std ;
int main(){
int ans = 0;
int x = 121 ;

int count = 0;
while(x!=0){
  int a = x % 10 ;
  count ++;
  x = x/10;
}
cout<<count;
return 0;
    }
    // int a = x;
//        while(a!=0){
//         int a = x%10;
//         //  if (ans > INT_MAX / 10 || ans < INT_MIN / 10) {
//         //      return 0; }
//          ans = ans * 10 + a ;
//          a = a /10 ;
//        }   
//        cout<<ans;
//        if(ans != x){
//         return false;
//        }
//        else {
//         return true ;
//        }