// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     string a = "sherrama";

//     vector<int>hash_arr(a.size() , 0);
//     for(int i=0; i<a.size(); i++){
//         hash_arr[a[i]]
//     }
//     return 0;
// }


#include<iostream>
#include<map>
#include<vector>
#include<climits>
using namespace std ;
int main(){
    // vector<int> nums = {2,3,45,6,2,45};
    // map<int , int> order ;

    // for(int i=0; i<nums.size(); i++){
    //    order[nums[i]]++;
    // }
    //  vector<vector<int>> v ;
    //  for(auto i : order){
    //     cout<<i.first<< " " <<i.second<<endl;
    //     int  a = i.first;
    //     int  b = i.second;
 
    //      v.push_back({a,b});
    

    //  }

    //  for(int i=0; i<v.size(); i++){
    //     for(int j=0; j<v[i].size();j++){
    //         cout<<v[i][j];
    //     }
    //  }


    vector<int> nums = {1 , 2 , 4 , 4 ,4 , 3 , 2 , 2 , 2};
    map<int , int > m ;
    for(int i=0; i<nums.size(); i++){
        m[nums[i]]++;
    }
    for(auto  i : m){
        cout<<i.first << i.second <<endl;
    }
    
    int maxi = INT_MIN ;
    for(auto i:m){
        maxi = max(maxi , i.second);
    }
    cout<<maxi;
    return 0;
}