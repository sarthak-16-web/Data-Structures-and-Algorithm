#include<iostream>
#include<climits>
using namespace std;

void recursion(int n , int i){

//  if(i==n){
//     return ;
//  }
//  recursion( n , i+1); // isey reverse mei print ho jayemhey 

//   cout<<i<< " ";
  
//   recursion( n , i+1); // iset woh order mei jaha apan chatey hai 

if(i>n){
    return ;
}
cout<<"sarthak"<<endl;
recursion(n , i+1);

}
  void printNumbers(int n) {
        if(n==0){
          return ;
        }
        cout<<n<<endl;
        printNumbers(n-1);
    }
void reverse(int arr[] , int n , int i){
    if( i>= n){
        return ;
    }
    swap(arr[i], arr[n-1]);
    reverse(arr , n-1 , i+1);
}
int factorial(int n ){
  
    if(n==1){
        return 1;
    }
    if(n < 1){
        return 1;
    }
     return   n * factorial(n-1) ;
  
     
    
}

bool plaindrome(string s ){
    string s1 ="";
    for(int i=s.size()-1; i<=0; i++){
     s1 += s[i];
    }
    if(s1 == s){
        return true;
    }
    return false ;
}
    int main(){
    // int a  = 68;
    // int b = 96;


    // if(a==0) {cout<<b;}
    // if(b==0) {cout<<a;}
    // int mini = min(a , b);
   
    // for(int i=mini; i>=1; i--){
    //     if(a%i == 0 &&  b%i == 0){
    //         cout<<i;
    //         break ;
    //     }
        
    // }

    //  int ans = 0; 
    //  int k = 0;
    //  int n = 1221233;
    //  while(n!=0){
    //     int a = n % 10 ;
    //     k ++;
    //     n = n / 10 ;
    //          }
    
    // // if(using pow then make sure convert the type that the output they want ) pow give double
    // return 0;


    int n =6;
    int arr[6] = {1 , 3,47, 3,87,2};
    // recursion(n , 1);
    // recursion(n , 1);
    // printNumbers(n);
    // reverse(arr , 6 , 0);
    // for(int i=0; i<6; i++){
    //     cout<<arr[i]<< " ";
    // }   
//    int ans = 0; 
//    int ans2 = factorial(n);
//    cout<<ans2;
  string s  = "naman";
  if(plaindrome(s)){
    cout<<" true" ;
  }
  else {
    cout<<"0";
    
  }
   return 0; 
}