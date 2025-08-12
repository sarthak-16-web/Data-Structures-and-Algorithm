#include<iostream>
#include<queue>
#include<algorithm>
using namespace std;

class btnode{
    public:
  int data ;
  btnode *right;
  btnode *left;
  
  btnode(int n ){
    this->data = n;
    this->right = NULL;
    this->left = NULL;
  }
 };


  btnode * binaryTree(btnode * root){
    cout<<"Enter the data"<<endl;
    int data;
    cin>>data;
    root = new btnode(data);

    if(data == -1){
        return NULL;
    }

    cout<<"Enter the data for left node"<<data;
    root->left = binaryTree(root->left);

    cout<<"Enter the data for right  node"<<data;
    root->right   = binaryTree(root->right);

   return root;
  }

 bool identicalBT(btnode * root1 , btnode *root2){
          if(root1 == NULL && root2 == NULL){
            return true;
          }
          if(root1 == NULL && root2 != NULL){
            return false ;
          }
          if(root1 !=NULL && root2 == NULL){
            return false;
          }


          bool left = identicalBT(root1->left , root2->left);
          bool right = identicalBT(root1->right , root2->right);

          bool value = root1->data == root2->data;

          if(left && right && value){
            return true ;
          }
          else {
            return false ;
          }

 }

int main(){

 btnode *root1 = NULL;
 btnode *root2 = NULL;
// 1 2 10 -1 -1 12 -1 -1 3 -1 -1 
// 10 9 8 7 6 -1 -1 -1 -1 -1 -1
// 10 5 2 1 -1 -1 -1 -1 15 -1 20 -1 25 -1 -1
// 10 5 -1 8 7 -1 9 -1 -1 -1 -1

// balanced 20 10 5 -1 -1 15 -1 -1 30 25 -1 -1 -1




 root1 = binaryTree(root1);
 cout<<"Create a second treefor comparison "<<endl;
 root2= binaryTree(root2);
cout<<endl;
 if(identicalBT(root1 , root2)){
    cout<<"Trees are identical"<<endl;
 }
 else {
    cout<<"Tress are not identical"<<endl;
 }


    return 0;
}