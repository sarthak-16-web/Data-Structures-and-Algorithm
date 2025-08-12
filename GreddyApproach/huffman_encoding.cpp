#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class node {
  public :
  int data ;
  node *left ;
  node * right ;

  node(int d){
    this->data = d;
    this->left = NULL;
    this->right = NULL;
  }
};

void Huffman_encoding(string s , vector<int>freq){
    priority_queue<node* , vector<node*> , greater<node*>> q ;
    for(int i=0; i<freq.size(); i++){
       node * roo = new node(freq[i]) 
        minHeap.push(freq[i]);
    }

    while(q.size() > 1){
        node *right = q.top();
        q.pop();
        node *left = q.top();
        q.pop();
        node * root = new node(a+b);
        root->left = left ;
        root->right = right; 
        q.push(root);
     }
}
int main(){
    string s ="abcdef";
    vector<int>freq = {12 , 9 , 5  , 16 , 13 , 45 };

    Huffman_encoding(s , freq);
    return 0;
}




















// #include<iostream>
// #include<vector>
// #include<queue>
// #include<algorithm>
// using namespace std;
// bool cmp(int a , int b){
//   return a > b ;
// }
// int main(){
 
//   vector<int> a= {13,45452,445,24678,3 , 5,7, 64334456,5};
//   sort(a.begin(), a.end() , cmp);
//   for(int i=0; i<a.size(); i++){
//     cout<<a[i]<<endl;
//   }
//   return 0;
// }