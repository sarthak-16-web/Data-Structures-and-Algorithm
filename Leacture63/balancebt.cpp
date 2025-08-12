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

void levelordertraversal(btnode * root){
 queue<btnode *> q;
 q.push(root);
 q.push(NULL);

 while(!q.empty()){
   btnode * temp  = q.front();
   q.pop();

   if(temp == NULL){
    cout<<endl;
    if(!q.empty()){
        q.push(NULL);
    }
   }

   else {
    cout<<temp->data<< " ";
     if(temp->left){
        q.push(temp->left);
     }
      if(temp->right){
        q.push(temp->right);
     }
   }
    

    }

}

int heightforcomparingrootarebalanced(btnode *root){
    if(root == NULL){
        return 0;
    }

    int left = heightforcomparingrootarebalanced(root->left);
    int right= heightforcomparingrootarebalanced(root->right);

   int ans = max(left , right) + 1;
   return ans;  


}

bool balance(btnode * root){
   if(root == NULL){
    return true;
   }
    
    bool left = balance(root->left);
    bool right = balance(root->right);
    bool heightforcomparing ;
    if( heightforcomparingrootarebalanced(root->left) - heightforcomparingrootarebalanced(root->right) <=1){
        heightforcomparing = true;
    }
    else {
        heightforcomparing = false;
    }

    if( left && right && heightforcomparing ){
        return true;
    }
    else {
        return false;
    }
    
}

int main(){

 btnode *root = NULL;
// 1 2 10 -1 -1 12 -1 -1 3 -1 -1 
// 10 9 8 7 6 -1 -1 -1 -1 -1 -1
// 10 5 2 1 -1 -1 -1 -1 15 -1 20 -1 25 -1 -1
// 10 5 -1 8 7 -1 9 -1 -1 -1 -1

// balanceed 20 10 5 -1 -1 15 -1 -1 30 25 -1 -1 -1




 root = binaryTree(root);
  if(balance(root))
{
    cout<<"THE tree is balanced"<<endl;
}
else {
    cout<<"THe tree is not balanced"<<endl;
}

    return 0;
}