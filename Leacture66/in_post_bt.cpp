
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
void INOrder(Node * root){
  if(root == NULL){
    return ;
  }

 INOrder(root->left);
  INOrder(root->right);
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
    if(preorderIndex < 0   || inorderstart > inorderend){
        return NULL;
    }

    int element = pre[preorderIndex--];
    Node * root = new Node(element);
    int position = find(in , size , element);
    cout<<"Position of  index : "<<position<<endl;

    root->left = solve(in , pre , preorderIndex , inorderstart , position-1 , size);
    root->right = solve(in , pre , preorderIndex , position+1 , inorderend , size);

    return root;
}
Node *IN_POst_BT(int in[] , int pre[] , int size  ){
    
    int preorder = size-1;
   Node * root =   solve(in , pre , preorder , 0 , size-1 , size);
   return root;
}
 int main(){

    int in[8] = {4, 8, 2  , 5 ,1 , 6 , 3 , 7};
    int post[8] = {8 , 4, 5, 2  , 6, 7 , 3 , 1};
    cout<<"Sher"<<endl;
  Node * root = IN_POst_BT(in , post , 8);
  cout<<endl;
  INOrder(root);
    
    return 0;
 }