#include<iostream>
#include<vector>
using namespace std;

void Power(int *arr, int s, int e, vector<vector<int>>& output, vector<int>& current) {
    // If the index reaches the end, return (stop recursion)
    if (s == e) {
        // Add the current subset to output
        output.push_back(current);
        return;
    }

    // Exclude the current element and recurse
    Power(arr, s + 1, e, output, current);

    // Include the current element and recurse
    current.push_back(arr[s]);
    Power(arr, s + 1, e, output, current);

    // Backtrack: remove the current element
    current.pop_back();
}

int main() {
    int arr[3] = {1, 2, 3};
    int n = 3;

    vector<vector<int>> output; // To store the power set
    vector<int> current;        // Temporary vector to store the current subset

    // Call the function to generate all subsets
    Power(arr, 0, n, output, current);

    // Print the power set
    for (const auto& subset : output) {
        cout << "{ ";
        for (int num : subset) {
            cout << num << " ";
        }
        cout << "}" << endl;
    }

    return 0;
}
