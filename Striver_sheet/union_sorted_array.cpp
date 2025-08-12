#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>nums1 = {3, 4, 6, 7, 9, 9};
    vector<int>nums2 = {1, 5, 7, 8, 8};
    vector<int >ans ;
        for(int i=0; i<nums1.size(); i++){
            
            int count = 1 ;
            // int common
            for(int j=i+1; j<nums1.size(); j++){
                 if(nums1[j] == nums1[i]){
                     count ++ ;
                 }
            }
            if( count < 2){
                ans.push_back(nums1[i]);
            }
            
        
        }
         for(int i=0; i<nums2.size(); i++){
            int ans1 = -1;
            for(int j=0; j<ans.size(); j++){
                if(nums2[i] == ans[j]){
                   ans1 = 0 ;
                }
            }
            if(ans1 != 0){
                ans.push_back(nums2[i]);
            }
         }
         sort(ans.begin(), ans.end());
        for(auto i:ans){
            cout<<i<<"  ";
        }
        



    return 0;
}


// vector<int> findUnion(vector<int> &nums1, vector<int> &nums2) {
//     vector<int> ans;
//     int i = 0, j = 0;
//     int n = nums1.size(), m = nums2.size();

//     while(i < n && j < m) {
//         if(nums1[i] < nums2[j]) {
//             if(ans.empty() || ans.back() != nums1[i])
//                 ans.push_back(nums1[i]);
//             i++;
//         }
//         else if(nums2[j] < nums1[i]) {
//             if(ans.empty() || ans.back() != nums2[j])
//                 ans.push_back(nums2[j]);
//             j++;
//         }
//         else {
//             // equal
//             if(ans.empty() || ans.back() != nums1[i])
//                 ans.push_back(nums1[i]);
//             i++;
//             j++;
//         }
//     }

//     while(i < n) {
//         if(ans.empty() || ans.back() != nums1[i])
//             ans.push_back(nums1[i]);
//         i++;
//     }

//     while(j < m) {
//         if(ans.empty() || ans.back() != nums2[j])
//             ans.push_back(nums2[j]);
//         j++;
//     }

//     return ans;
// }
