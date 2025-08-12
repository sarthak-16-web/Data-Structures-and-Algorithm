
  #include<iostream>
  using namespace std;

  int firstindex(int arr[], int s, int key , int e) {
    
      if(s>e) {
      return -1;
      }
    int mid = s + (e - s) / 2; 
    
      if (arr[mid] == key) {
          int leftSearch = firstindex(arr, s,  key , mid - 1);
          return (leftSearch == -1) ? mid : leftSearch; 
      }
          else if (arr[mid] < key) {
             return firstindex(arr , mid+1 , key , e);
            
          }
          else {
           return firstindex(arr , s , key , mid-1);
              
          }
      }
      




  int main() {
      int arr[7] = {8, 8, 11, 2, 2, 2, 2};
      int s = 0;
      int   e =7;
      int key = 8;

      int first = firstindex(arr, s, key , e);
      cout << "First index of element for the key is: " << first << endl;

      return 0;
  }
