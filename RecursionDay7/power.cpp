#include <iostream>
using namespace std;

// Recursive function to generate subsets
void generateSubsets(int *arr, int n, int index, int *current, int currentSize) {
    // Base case: if index reaches the end of the array
    if (index >= n) {
        if (currentSize != 0) {  // Skip printing the empty subset
            cout << "{ ";
            for (int i = 0; i < currentSize; i++) {
                cout << current[i] << " ";
            }
            cout << "}" << endl;
        }
        return;
    }
      // Exclude the current element from the subset
    generateSubsets(arr, n, index + 1, current, currentSize);

    // Include the current element in the subset
    current[currentSize] = arr[index];
    generateSubsets(arr, n, index + 1, current, currentSize + 1);

  
}

int main() {
    int arr[3] = {1, 2, 3};
    int n = 3;
    int current[3];  // Array to store the current subset

    // Print the empty subset first
    cout << "{ }" << endl;

    // Start the recursive function
    generateSubsets(arr, n, 0, current, 0);

    return 0;
}
