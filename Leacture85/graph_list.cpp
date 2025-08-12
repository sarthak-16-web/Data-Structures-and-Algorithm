#include<iostream>
#include<unordered_map>
#include<list>
using namespace std;
 
 class graph {
   public :
   unordered_map<int , list<int> > m;

    void addEdge(int n , int v , bool direction)
    {   // direction --> (0) = undirected  , direction -->(1) = directed
        m[n].push_back(v);

        if(direction == 0){
            m[v].push_back(n);
        }
    }

  void print(){
    for(auto i:m){
        cout<<i.first<<" -> ";
        for(auto j:i.second){
            cout<<j<<" ,";
        }
        cout<<endl;
    }
  
   }
 };

int main(){

int nodes ;
int edge ;
cout<<"Enter the number of edges n nodes of your graph"<<endl;
cin>>nodes;
cin>>edge;

graph g ;


for(int i=0; i<edge; i++){
    int n , v ;
    cin>>n;
    cin>>v;
    g.addEdge(n , v , 0);
}

 g.print();
    return 0;
}