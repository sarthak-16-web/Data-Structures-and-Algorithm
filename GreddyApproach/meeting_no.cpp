#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool cmp(pair<int , int> a,pair<int , int> b){
    return a.second < b.second ;
}
void  no_of_meeting(vector<int>starting_point , vector<int>ending_point){
    if(starting_point.size() == 0){
    cout<<"NO meeting can be held"<<endl;
    return ;
    }
  vector<pair<int , int>> meeting_order ;
 for(int i=0; i<starting_point.size(); i++){
    int u = starting_point[i];
    int v = ending_point[i];

    meeting_order.push_back({u , v});
  }
 sort(meeting_order.begin() , meeting_order.end() , cmp);
  
 vector<int>meeting_number ;
 int ending = meeting_order[0].second; 
 for(int i=0; i<meeting_order.size(); i++){
    if(i==0){
        meeting_number.push_back(i);
    }
    if(meeting_order[i].first > ending){
       meeting_number.push_back(i);
        ending = meeting_order[i].first;
    }
 }
  for(auto i:meeting_number){
    cout<<i<< " ";
  }
cout<<endl;
}
int main(){
    
// starting_point = {1 , 5 , 4 , 5 , 8 ,3};
//  {2 , 9 , 6 , 7 , 9 ,4};
// vector<int>starting_point = {1, 3, 0, 5, 8, 5};
// vector<int>ending_point   = {2, 4, 6, 7, 9, 9};
//      vector<int>starting_point = {1, 1, 1};
//  vector<int>ending_point   = {2, 2, 2};
vector<int>starting_point = {1 ,1};
vector<int>ending_point   = {3 , 3};



 no_of_meeting(starting_point , ending_point );

// cout<<"No of meetings that can be held are : "<<ans;

    return 0;

}