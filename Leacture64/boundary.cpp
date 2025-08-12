#include<iostream>
#include<vector>
using namespace std;

class node{
    public :
    int data;
    node *left;
    node *right;

    node(int n){
        this->data = n;
        this->left = NULL;
        this->right = NULL;
    }
};

node * binarytree(node *root){
   cout<<"Enter the data"<<endl;
   int data ;
   cin>>data;

   if(data == -1){
    return NULL;
   }

   root = new node(data);

   cout<<"Enter the left node"<<data<<endl;
   root->left = binarytree(root->left);

   cout<<"Enter the right node"<<data<<endl;
   root->right = binarytree(root->right);

   return root;

}
void inorderTraversal(node *root){
    if(root == NULL){
        return ;
    }

    inorderTraversal(root->left);
    cout<<root->data<<" ";
    inorderTraversal(root->right);
}

void leftBoundary(node * root , vector<int> &ans){
    if((root == NULL ) || ( root->left == NULL && root->right == NULL)){
        return ;
    }

    ans.push_back(root->data);
    if(root->left){
    leftBoundary(root->left , ans);
    }
    else {
        leftBoundary(root->right ,ans);
    }

}

void RightBoundary(node *root , vector<int> &ans){
    if(root == NULL){
        return;
    }
    if(root->left == NULL && root->right == NULL){
        return ;
    }

    if(root->right){
        RightBoundary(root->right , ans );
    }
  else{
        RightBoundary(root->left , ans );
    }
     ans.push_back(root->data);
}

void leafPart(node *root , vector<int> &ans){
    if((root == NULL) ||  (root->left == NULL && root->right == NULL)){
        ans.push_back(root->data);
        return ;
    }
    if(root->left){
  leafPart(root->left ,ans);
    }
   if(root->right){
        leafPart(root->right , ans);
    }

}

vector<int> Boundary(node * root){
   vector<int> ans ;
   if(root == NULL){
    return ans;
   }
    ans.push_back(root->data);
   // left part excluding leaf 

    leftBoundary( root->left , ans );
 
    leafPart(root , ans);

   RightBoundary(root->right , ans);
   return ans;
}

int main(){

    node * root = NULL;
    // 1 2 10 -1 -1 12 -1 -1 3 -1 -1 
    // 1 2 4 8 -1 -1 9 -1 -1 5 10 -1 -1 11 -1 -1 3 6 12 -1 -1 13 -1 -1 7 14 -1 -1 15 -1 -1
    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 7 -1 -1 


    root = binarytree(root);

    // inorderTraversal(root);
  cout<< " Boundary Traversal :   "<<endl;
    vector<int> ans = Boundary(root);

    for(int i=0; i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}