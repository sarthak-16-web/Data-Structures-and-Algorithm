#include<iostream>
#include<queue>
#include<stack>
using namespace std;

class node{
   public:
   int data;
   node *left;
   node *right;

   node(int n ){
      this->data = n;
      this->left = NULL;
      this->right = NULL;
   }
};

node *binaryTree(node *root){

   cout<<"ENter the data"<<endl;
   int data ;
  cin>>data;
  root = new node(data);

  if(data == -1){
    return NULL;
  }

  cout<<"ENter the left of the data"<<data<<endl;
  root->left = binaryTree(root->left);
  cout<<"ENter the right of the data"<<data<<endl;
  root->right = binaryTree(root->right);

   return root;

}

void InOrderTraversal(node *root){

    stack<node *> s;
    node *curr  = root;
    

    while(!s.empty() || curr!=NULL ){

        while(curr!=NULL){
            s.push(curr);
            curr = curr->left;
        }

        curr = s.top();
        cout<<curr->data << " ";
        s.pop();

        curr = curr->right;
    }
    
    } 


void postOrderTraversal(node * root){
   stack<node *> s;
   node * curr = root;
    node * lastVisited = NULL;

   while(!s.empty() || curr!=NULL){

     while(curr!= NULL){
        s.push(curr);
        curr = curr->left;
     }

     node* topNode = s.top();    
     if (topNode->right != NULL && topNode->right != lastVisited) {
            curr = topNode->right;
        } else {
           
            cout << topNode->data << " ";
            s.pop();
            lastVisited = topNode; 
        }
     
     
     
   
   }
}

int main(){

node *root = NULL;
 root = binaryTree(root);
  // input : 1 2 10 -1 -1 12 -1 -1 3 -1 -1 

cout<<"In Order Traversal  by iterative approach :";
InOrderTraversal(root);
cout<<endl;
cout<<"PostOrder Traversal  by iterative approach :";
postOrderTraversal(root);

    return 0;
}