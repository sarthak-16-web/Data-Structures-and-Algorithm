#include<iostream>
#include<queue>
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

vector<int> zigzag(node * root){

  vector<int> ans;
  if(root == NULL){
    return ans;
  }
   queue<node*> q;
   q.push(root);

   bool left2right = true;

   while(!q.empty()){
     int size = q.size();
     vector<int> temporaryans(size) ;

     for(int i=0; i<size; i++){

        node *temp = q.front();
        q.pop();

      int index = left2right ? i : size - i - 1;
      temporaryans[index] = temp->data;

      if(temp->left){
        q.push(temp->left);
      }
      if(temp->right){
        q.push(temp->right);
      }

     }
     left2right = !left2right;
 
     for(auto i : temporaryans){
        ans.push_back(i);
     }

   }
   return ans;

}
int main(){

    node * root = NULL;
    // 1 2 10 -1 -1 12 -1 -1 3 -1 -1 
    root = binarytree(root);

    // inorderTraversal(root);
  cout<< " Zig zag Traveral  "<<endl;
    vector<int> ans = zigzag(root);

    for(int i=0; i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}