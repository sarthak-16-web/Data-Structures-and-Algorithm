#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n) {

    if(n==0 || n==1){
        return;
    }
     
        for (int j = 0; j < n  - 1; j++) {  
            if (arr[j] > arr[j + 1]) {  
                swap(arr[j], arr[j + 1]); 
                
            }

        }
         bubbleSort(arr, n-1);
    
}

int main() {
    int arr[7] = {64, 34, 25, 12, 22, 11, 90};
    int n = 7;

    bubbleSort(arr, n);
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}
