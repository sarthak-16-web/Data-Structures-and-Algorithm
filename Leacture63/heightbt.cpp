#include<iostream>

#include <algorithm> 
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

int heightOFbt(node *root){
   if(root == NULL){
    return 0;
   }

 int left = heightOFbt(root->left);
 int right = heightOFbt(root->right);

 int ans = max(left ,right) + 1;

  return ans ;


}
int main(){

node *root = NULL;
 root = binaryTree(root);
 cout<<endl;
  // input : 1 2 10 -1 -1 12 -1 -1 3 -1 -1 
//   1 2 3 4 -1 -1 -1 -1 -1

int ans = heightOFbt(root);
cout<<"The Max height of the tree "<<ans<<endl;




    return 0;
}