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


 btnode *  binaryTree(btnode * root){
    cout<<"Enter the data"<<endl;
    int data;
    cin>>data;
    if(data == -1){
        return NULL;
    }
    root = new btnode(data);

    

    cout<<"Enter the data for left node"<<data;
    root->left = binaryTree(root->left);

    cout<<"Enter the data for right  node"<<data;
    root->right   = binaryTree(root->right);

   return root;
  }

int Sum(btnode * root){
    if(root == NULL){
        return 0;
    }
  return root->data ;


}


bool SumBT(btnode *root){
    
    if(root == NULL || root->left && root->right == NULL){
        return true;
    }
      SumBT(root->left);
      int  left = Sum(root->left);
      SumBT(root->right);
      int right = Sum(root->right);
    
    
         
    if (root->data == left + right){
        return true;
    }
    else {
        return false;
    }

     
  }

int main(){

 btnode *root1 = NULL;
// 1 2 10 -1 -1 12 -1 -1 3 -1 -1 
// 10 9 8 7 6 -1 -1 -1 -1 -1 -1
// 10 5 2 1 -1 -1 -1 -1 15 -1 20 -1 25 -1 -1
// 10 5 -1 8 7 -1 9 -1 -1 -1 -1

// balanced 20 10 5 -1 -1 15 -1 -1 30 25 -1 -1 -1




 root1 = binaryTree(root1);
 
cout<<endl;
 if(SumBT(root1)){
    cout<<"Trees  node sum is equal"<<endl;
 }
 else {
    cout<<"Tress node  sum is not eqaul "<<endl;
 }


    return 0;
}