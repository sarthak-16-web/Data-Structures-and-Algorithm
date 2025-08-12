#include <bits/stdc++.h> 
using namespace std;

vector<int> countTheNumber(vector<int> &arr, int n, int k) {
	unordered_map<int , int> m;
    vector<int> v;
   int max_freq = n/k;
   for(int i=0; i<arr.size(); i++){
	   m[arr[i]]++;
   }

  

    for(auto i:m){
        if(i.second >= max_freq){
            v.push_back(i.first);
        }
    }
    sort(v.begin(), v.end());
  return v;

}

int main(){
vector<int> arr;
arr.push_back(1);
arr.push_back(2);
arr.push_back(1);
arr.push_back(2);
arr.push_back(3);
arr.push_back(4);


int n=6;
int k = 6;

 vector<int> ans = countTheNumber(arr , n , k );

 for(int i=0; i<ans.size(); i++){
    cout<<ans[i]<<" " ;
}
    return 0;

}