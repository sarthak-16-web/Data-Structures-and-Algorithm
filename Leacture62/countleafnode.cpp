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
void inorderTraversal(node *root  , int  &cnt ){

    if(root == NULL){
        return ;
    }
    
   inorderTraversal(root->left   , cnt );
//    cout<<root->data<< " "; 

  if(root->left ==NULL && root->right==NULL){
    cnt  ++; 
      }
   inorderTraversal(root->right , cnt );

  
 }

int main(){

node *root = NULL;
  //  1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1
root =  binaryTree(root);
int cnt = 0;

    inorderTraversal(root , cnt );
    cout<<"NO of leaf nodes are :  "<<cnt<<endl;


    return 0;
}