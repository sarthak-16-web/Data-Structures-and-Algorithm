// inorder pre order binary tree creationn :
 

 #include<iostream>
 using namespace std;
 
 class Node{
  public:
  int data;
  Node *left;
  Node *right;

  Node(int n ){
    this->data = n;
    this->left = NULL;
    this->right = NULL;
  }
};
void postOrder(Node * root){
  if(root == NULL){
    return ;
  }

 postOrder(root->left);
  postOrder(root->right);
     cout<<root->data<<" ";
 
}

int find(int in[] , int size , int element){
    for(int i=0; i<size; i++) {
      if( in[i] == element ) {
        return i;
      }
    }
    return -1;
}
Node *solve(int in[] , int pre[] , int &preorderIndex , int inorderstart , int inorderend , int size    )
{
    if(preorderIndex >= size   || inorderstart > inorderend){
        return NULL;
    }

    int element = pre[preorderIndex++];
    Node * root = new Node(element);
    int position = find(in , size , element);
    cout<<"Position of  index : "<<position<<endl;

    root->left = solve(in , pre , preorderIndex , inorderstart , position-1 , size);
    root->right = solve(in , pre , preorderIndex , position+1 , inorderend , size);

    return root;
}
Node *IN_PRE_BT(int in[] , int pre[] , int size  ){
    
    int preorder = 0;
   Node * root =   solve(in , pre , preorder , 0 , size-1 , size);
   return root;
}
 int main(){

    int in[6] = {3 , 1 , 4  , 0  , 5  , 2};
    int pre[6] = {0  , 1 , 3, 4 , 2 ,5};
  Node * root = IN_PRE_BT(in , pre , 6);
  cout<<endl;
  postOrder(root);
    
    return 0;
 }