#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
bool ConditionCheck(int newSrcx , int newSrcy , vector<vector<int>>&m ,vector<vector<int>>&visited , int n){
    if( (newSrcx>=0 && newSrcx<n) && (newSrcy>=0 && newSrcy<n) && visited[newSrcx][newSrcy] ==0 && m[newSrcx][newSrcy] ==1 ){
        return true;
    }
    else
    {
        return false;
    }
}


void check(vector<vector<int>>&visited , vector<vector<int>> m , vector<string>&ans , int srcx , int srcy , string &path , int n){
     if(srcx == n-1 && srcy == n-1 ){
         ans.push_back(path);
         return ;
     }
      visited[srcx][srcy] =1;

     // down wala case 
     int newSrcx =srcx+1;
     int newSrcy = srcy;
      if(ConditionCheck(newSrcx , newSrcy ,m , visited , n)){
         path.push_back('D');
         check( visited , m , ans, newSrcx , newSrcy , path , n);
        path.pop_back();
      }

    // up wala case
       newSrcx =srcx-1;
      newSrcy = srcy;
      if(ConditionCheck(newSrcx , newSrcy ,m , visited , n)){
         path.push_back('U');
         check( visited , m , ans, newSrcx , newSrcy , path , n);
        path.pop_back();
      }

    // left wala case
       newSrcx =srcx;
      newSrcy = srcy-1;
      if(ConditionCheck(newSrcx , newSrcy ,m , visited , n)){
         path.push_back('L');
         check( visited , m , ans, newSrcx , newSrcy , path , n);
        path.pop_back();
      }


   
    // right wala case
       newSrcx =srcx;
      newSrcy = srcy+1;
      if(ConditionCheck(newSrcx , newSrcy ,m , visited , n)){
         path.push_back('R');
         check( visited , m , ans, newSrcx , newSrcy , path , n);
        path.pop_back();
      }
   
     
     visited[srcx][srcy] =0;
}


vector<string> solve(vector<vector<int>> m , int n ){
        vector<string> ans;
  
        int srcx = 0;
        int srcy = 0;

        if(m[srcx][srcy] == 0 ){
            return ans;
        }

        vector<vector<int>> visited(n, vector<int>(n));

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                visited[i][j]==0;
            }
        }

        string path ="";

        check(visited , m , ans , srcx , srcy , path , n);
        sort(ans.begin() , ans.end());
        return ans;
}

int main(){
int n = 4;
vector<vector<int>> ans(n,vector<int>(n)) ;

for(int i=0; i<n ; i++){
    for(int j=0; j<n; j++){
        cin>>ans[i][j];
    }
    cout<<endl;
}

for(int i=0; i<n ; i++){
    for(int j=0; j<n; j++){
        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
}

 vector<string> s = solve(ans , n );
if (s.empty()) {
        cout << "No path found\n";
    } else {
        for (const string &str : s) {
            cout << str << " ";
        }
    }
 cout<<endl;
    return 0;
}