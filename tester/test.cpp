// #include<iostream>
// using namespace std;
// class hero{
//     public:
//    int data;
//    hero *next;

//    hero(int n ){
//     this->data = n;
//     this->next = NULL;
//    }

// };

// void insertstart(hero* &head , int d){
//   hero * temp = new hero(d);
//   temp->next = head;
//   head = temp;
// }

// void insertTail(hero * &tail , int d){
//       hero *tailtemp = new hero(d);
//       tail->next = tailtemp;
//         tail = tailtemp;
// }

// void print(hero* &head){
//    hero *newtemp = head;

//    while(newtemp !=NULL){
//     cout<<newtemp->data<<" ";
//     newtemp = newtemp->next;
//    }
//     cout<<endl;
// }
// int main(){

// hero *node1 = new hero(10);
// hero *head = node1;
// hero *tail = node1;
// print(head);
// insertstart(head , 20);
// print(head);
// insertTail(tail,200);
// print(head);

// insertTail(tail,2000);
// print(head);
//     return 0;
// }
#include<iostream>
#include<unordered_map>
#include<vector>
#include<stack>
#include<list>
using namespace std ;
int main(){
 vector<pair<int , int >> edges ;
    edges.push_back({0 , 2});
    edges.push_back({0 ,1});
    edges.push_back({1 , 2});
    edges.push_back({3 , 4});
    int vertex = 5;

    unordered_map<int , list<int>> adjList ;
 

   for(int i=0; i<edges.size(); i++){
    int u = edges[i].first;
    int v = edges[i].second;
    
    adjList[u].push_back(v);
    adjList[v].push_back(u);
   }

  for(auto i:adjList){
    cout<<i.first<<" ";
    for(auto list:i.second){
        cout<<list<<" ";
    }
    cout<<endl;
  }

return 0;
} 