#include<iostream>
#include<vector>
#include<tuple>
#include<algorithm>
#include<climits>
using namespace std;
bool cmp(tuple<int ,int , int>a , tuple<int , int , int >b){
    return get<2>(a) > get<2>(b);
}
void job_sequencing( vector<tuple<int , int , int >>input){
 sort(input.begin() , input.end() , cmp);
 int maxdeadline = INT_MIN;
 for(int i=0; i<input.size(); i++){
    maxdeadline = max(maxdeadline , get<1>(input[i]));}

  vector<int>deadline_details(maxdeadline+1 , -1);

   int profit = 0;
  for(int i=0; i<input.size(); i++){
    int get_deadline = get<1>(input[i]);
     for (int slot = get_deadline; slot >= 1; slot--) {
    if (deadline_details[slot] == -1) {
        deadline_details[slot] = 1;
        profit += get<2>(input[i]);
        break;
    }
    }
  }

  cout<<profit;
  }
int main(){

  vector<tuple<int, int, int>> input = {
    {1, 2, 100},
    {2, 1, 19},
    {3, 2, 27},
    {4, 1, 25},
    {5, 3, 15}
};

// vector<tuple<int, int, int>> input = {
//     {1, 1, 50},
//     {2, 1, 60},
//     {3, 1, 20}
// };

// vector<tuple<int, int, int>> input = {
//     {1, 10, 100},
//     {2, 9, 200},
//     {3, 8, 150}
// };

// vector<tuple<int, int, int>> input = {
//     {1, 1, 100},
//     {2, 2, 100},
//     {3, 3, 100}
// };

// vector<tuple<int, int, int>> input = {
//     {1, 2, 70},
//     {2, 1, 60},
//     {3, 2, 50},
//     {4, 1, 40}
// };

  job_sequencing(input);


 return 0;
}