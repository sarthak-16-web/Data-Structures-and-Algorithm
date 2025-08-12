// first and last element in an array 

// input 9=size 2=key
// 8 8 11 2 2 2 2 

// output 4 7 

#include<iostream>
using namespace std;

int firstindex(int arr[], int size, int key) {
    int s = 0;
    int e = size - 1;
    int ans = -1;

    while (s <= e) {
        int mid = s + (e - s) / 2; // Avoid overflow

        if (arr[mid] == key) {
            ans = mid;  // Store the index, not the value
            e = mid - 1; // Continue searching in the left half
        }
        else if (arr[mid] < key) {
            s = mid + 1;
        }
        else {
            e = mid - 1;
        }
    }
    return ans;
}

int lastindex(int arr[], int size, int key) {
    int s = 0;
    int e = size - 1;
    int ans = -1;

    while (s <= e) {
        int mid = s + (e - s) / 2; // Avoid overflow

        if (arr[mid] == key) {
            ans = mid;  // Store the index
            s = mid + 1; // Continue searching in the right half
        }
        else if (arr[mid] < key) {
            s = mid + 1;
        }
        else {
            e = mid - 1;
        }
    }
    return ans;
}

int main() {
    int arr[7] = {8, 8, 11, 2, 2, 2, 2};
    int size = 7;
    int key = 2;

    
   int arr2[7] = {8, 2, 11, 2, 2, 2};
    int size1 = 7;
    int key1 = 2;

    int first = firstindex(arr, size, key);
    cout << "First index of element for the key is: " << first << endl;

    int last = lastindex(arr, size, key);
    cout << "Last index of element for the key is: " << last << endl;


    int first1 = firstindex(arr2, size1, key1);
    cout << "First index of element for the key is: " << first1 << endl;

    int last1 = lastindex(arr2, size1, key1);
    cout << "Last index of element for the key is: " << last1 << endl;


    return 0;
}
