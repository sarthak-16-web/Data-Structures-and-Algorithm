/* As we have find out the tropological sorting of graph using bfs 
 which is only for directed acyclic graph 
 if the path provided by the tropological sort
  no of nodes in path != no of nodes means (cycle exits)

Kahn’s Algorithm performs topological sorting on a Directed Acyclic Graph (DAG) using BFS.
 But if the graph contains a cycle, topological sorting is not possible.

Key Idea: In-Degree & Processed Count
 Every node starts with an in-degree (number of incoming edges).
 We begin by pushing all nodes with in-degree 0 into a queue.
 As we process nodes (remove from queue), we reduce the in-degree of their neighbors.
 We count how many nodes we were able to process.

 ⚠️ What if there is a cycle?
 A cycle means some nodes are never reachable without first processing each other.
 So, their in-degree will never become 0.
 They will never enter the queue.
 As a result, some nodes remain unprocessed. */

#include<iostream>
#include<vector>
#include<queue>
#include<list>
#include<unordered_map>
using namespace std;

void cycle_directed_detection(vector<pair<int , int>> edges , int vertex){
  unordered_map<int , list<int>> adjlist;
  unordered_map<int , int >indegree ;

  for(int i=0; i<edges.size(); i++){
    int u = edges[i].first ;
    int v = edges[i].second ;

    adjlist[u].push_back(v);
    indegree[v] ++ ;
  }
  int count = 0;
  queue<int> q;
  for(int i=1; i<=vertex; i++){
    if(indegree[i] == 0){
     q.push(i);
    }
  }

  while(!q.empty()){
    int front = q.front();
    q.pop();

    count ++ ;

    for(auto neighbour : adjlist[front]){
      indegree[neighbour]--;
      if(indegree[neighbour] == 0){
        q.push(neighbour);
      }
    }
  }

  if(count == vertex){
    cout<<"Their is no cycle"<<endl;
  }
  else if(count != vertex){
    cout<<"CYcle is present"<<endl;

  }
}

 int main(){

vector<pair<int , int>> edges;
edges.push_back({1,2});
edges.push_back({2,3});
edges.push_back({3,4});
edges.push_back({4,2});
// edges.push_back({5,4});
int vertex = 4 ; 

cycle_directed_detection(edges , vertex);

  return 0;
 }
