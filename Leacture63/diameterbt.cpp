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

    cout<<"Enter the data forleft node"<<data;
    root->right = binaryTree(root->right);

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

int heightOFbt(btnode *root){
   if(root == NULL){
    return 0;
   }

 int left = heightOFbt(root->left);
 int right = heightOFbt(root->right);

 int ans = max(left ,right) + 1;

  return ans ;


}

int diameter(btnode * root){ // 0(n)
  if(root == NULL){
    return 0;
  }

  int opt1 = diameter(root->left);
  int opt2 = diameter(root->right);
  int opt3 = heightOFbt(root->left) + heightOFbt(root->right) + 1;  // 0(n)

  int ans = max(opt1 , max(opt2 , opt3 ));

  return ans;

}
// 0(n2); time complexity



int main(){

 btnode *root = NULL;
// 1 2 10 -1 -1 12 -1 -1 3 -1 -1 
 root = binaryTree(root);
 cout<<"The  highest diameter of the tree is : "<<diameter(root);



    return 0;
}