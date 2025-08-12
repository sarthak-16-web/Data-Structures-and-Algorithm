 
#include<iostream>
using namespace std;

void make_set(   vector<int> &rank ,  vector<int> &parent  , int nodes){
    for(int i=1; i<=nodes; i++){
        rank[i]= 0;
        parent[i] = i;
    }
}

int parent(int node , vector<int> &parent){
    if(parent[node] == node){
        return node ;
    }
    return  parent[node] =  parent(parent[node] , parent)
}

void union_set(int u , int v , vector<int> &rank ,  vector<int> &parent){
   int i = parent(u , parent);
   int j = parent(u, parent);

if(rank[i] < rank[j]){
   parent[i] = j ;
 }
 else if(rank[j]<rank[i]){
 parent[j] = i ;
 }
else {
    parent[j] = i ;
    rank[i] ++;
 }
}

int minimum_spaaning_tree(vector<pair<int , int>> edges , int nodes){
   vector<int> rank(nodes);
   vector<int> parent(nodes) ;
   make_set(rank , parent , nodes);



}
int main(){





    return 0;
}