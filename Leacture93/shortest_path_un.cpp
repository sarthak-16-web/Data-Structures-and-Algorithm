#include<iostream>
#include<unordered_map>
#include<queue>
#include<list>
#include<vector>
#include<algorithm>

using namespace std;

void path(unordered_map<int,list<int>> &adjlist , unordered_map<int , bool> &visited ,  
    unordered_map<int , int >&parent ,   int node , queue<int> &q ){
         q.push(node);
         visited[node] = true ;
         parent[node] = -1;

         while(!q.empty()){
          int front = q.front() ;
          q.pop();

          for(auto i:adjlist[front]){
            if(!visited[i] ){
                q.push(i);
                visited[i] = true ;
                parent[i] = front ;
            }
          }
        }
    }

vector<int> shortest_path(vector<pair<int , int>> edges , int vertex , int goalnode){
    unordered_map<int , list<int>> adjlist ;
    unordered_map<int , bool> visited;
    unordered_map<int , int >parent ;
    queue<int> q;

    for(int i=0; i<edges.size(); i++){
        int u= edges[i].first ;
        int v = edges[i].second;

        adjlist[u].push_back(v);
        adjlist[v].push_back(u);
    }
   
     for(int i=1; i<= vertex; i++){
        if(!visited[i]){
            path(adjlist , visited , parent , i , q);
        }
     }

     vector<int> ans ;
     
     int node =goalnode;
    //  ans.push_back(goalnode);
    //  while (node != sourcenode){
    //     int path =  parent[node];
    //     ans.push_back(path);
    //     node = path ;
    //  }
     while(node != -1) {
        ans.push_back(node);
        node = parent[node];
    }
   reverse(ans.begin(), ans.end());
   return ans ;
}

int main(){
vector<pair<int , int>> edges;
edges.push_back({1,2});
edges.push_back({1,3});
edges.push_back({1,4});
edges.push_back({2,5});
edges.push_back({3,8});
edges.push_back({4,6});
edges.push_back({6,7});
// edges.push_back({0 , 1 });
// edges.push_back({1, 3})  ;
// edges.push_back({0 ,2}) ;
// edges.push_back({2, 3})  ;
// edges.push_back({2, 4})  ;
// edges.push_back({3, 5})  ;
// edges.push_back({4, 5});
int goalnode = 8;
int vertex = 8;
vector<int> ans = shortest_path(edges , vertex ,goalnode);

cout<<"path : ";
for(int i=0; i<ans.size(); i++){
    cout<<ans[i]<<" ,";
}

}