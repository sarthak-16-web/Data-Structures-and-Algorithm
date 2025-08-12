#include<iostream>
#include<vector>
#include<tuple>
#include<unordered_map>
#include<set>
#include<list>
#include<climits>
using namespace std;

void dijskistra_algorithm(vector<tuple <int , int , int>> edges_with_weight , int vertex , int source)
{
   unordered_map<int , list<pair<int , int>>> adjList ;

   for(int i=0; i<edges_with_weight.size(); i++){
    int u = get<0>(edges_with_weight[i]);
    int v = get<1>(edges_with_weight[i]);
    int w = get<2>(edges_with_weight[i]);

    adjList[u].push_back({v , w});
    adjList[v].push_back({u , w});
   }

  
   vector<int>distance(vertex);
   for(int i=0; i<distance.size(); i++){
    distance[i] = INT_MAX ;
   }
   set<pair<int , int>> dis_node ; // hold in ordered formatt 
   dis_node.insert(make_pair( 0 , source));
   distance[source] = 0;

   while(!dis_node.empty()){
       auto it = *(dis_node.begin());

       int it_distance = it.first;
       int it_edge = it.second;
     
       dis_node.erase(dis_node.begin());

        for(auto neighbor : adjList[it_edge]){
      if( it_distance + neighbor.second  < distance[neighbor.first]){
       auto record = dis_node.find(make_pair(distance[neighbor.first] , neighbor.first));
       if(record != dis_node.end()){
        dis_node.erase(record);
       }  
       
       distance[neighbor.first] = it_distance + neighbor.second;
       dis_node.insert(make_pair(distance[neighbor.first] , neighbor.first));
       } 
        }
    }

    for(int i=0; i<distance.size(); i++){
        cout<<"Distance from source "<<source<<" to "<<i<<" is "<<distance[i]<<endl;
    }
}

int main(){
vector<tuple <int , int , int>> edges_with_weight ;
edges_with_weight.push_back({0 , 1 , 7});
edges_with_weight.push_back({0 , 2 , 1});
edges_with_weight.push_back({0 , 3 , 2});
edges_with_weight.push_back({1 , 2 , 3});
edges_with_weight.push_back({1 , 3 , 5});
edges_with_weight.push_back({1 , 4 , 1});
edges_with_weight.push_back({3 , 4 , 7});
int vertex = 5 ;
int source = 0 ;
dijskistra_algorithm(edges_with_weight , vertex , source );

    return 0;
}