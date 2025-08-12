#include <iostream>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    string s = "Aabb";
    map<char, int> m;

    // Count frequencies
    for (char c : s) {
        m[c]++;
    }

    // Copy to vector
    vector<pair<char, int>> v(m.begin(), m.end());

    // Sort by frequency descending
    sort(v.begin(), v.end(), [](const pair<char, int>& a, const pair<char, int>& b) {
        return a.second > b.second;
    });

    // Build result string
    string result = "";
    for (auto p : v) {
        result += string(p.second, p.first);
    }

    cout << "Result string: " << result << endl;

    return 0;
}
