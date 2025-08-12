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

void levelOrdertraversal(node *root){
    queue<node *> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        node *temp = q.front();
        q.pop();

        if(temp == NULL){
            cout<<endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else {
          cout<<temp->data<<" ";

        if(temp->left){
            q.push(temp->left);
        }
        if(temp->right){
            q.push(temp->right);
        }
        }
    } 

}

void reverseOrderTraversal(node *root){
    queue<node *> q;
    stack<int >s;
    q.push(root);
  

    while(!q.empty()){
        node *temp = q.front();
        q.pop();
        s.push(temp->data);
        
       
        if(temp->right){
            q.push(temp->right);
        }
         if(temp->left){
            q.push(temp->left);
        }
        }
    


    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }   
}

void inorderTraversal(node *root){
   if(root == NULL){
    return ;
   }

   inorderTraversal(root->left);
   cout<<root->data<< " "; 
   inorderTraversal(root->right);


}

void preorderTraversal(node *root){
    if(root == NULL){
        return ;
    }
    cout<<root->data<<" ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

void postOrderTraversal(node * root){
    if(root == NULL){
        return ;
    }

    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout<<root->data<<" ";
}
int main(){

node *root = NULL;
 root = binaryTree(root);
  // input :  1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1
// cout<<"Level Order Traversal : ";
// levelOrdertraversal(root);
// cout<<"Reverse Level Order Traversal :";
// reverseOrderTraversal(root);
cout<<"inorder traversal for the  given binary tree is :";
inorderTraversal(root);
cout<<endl;
cout<<"preorder traversal for the  given binary tree is :";
preorderTraversal(root);
cout<<endl;
cout<<"postorder traversal for the  given binary tree is :";
postOrderTraversal(root);

    return 0;
}