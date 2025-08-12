
 #include<iostream>
 #include<map>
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

void Assign (int in[] , int size , map<int , int> &NOdetoMap){
    for(int i=0; i<size; i++) {
      NOdetoMap[in[i]] = i;
    }
    
}
Node *solve(int in[] , int pre[] , int &preorderIndex , int inorderstart , int inorderend , int size  ,  map<int , int > NOdetoMap   )
{
    if(preorderIndex >= size   || inorderstart > inorderend){
        return NULL;
    }

    int element = pre[preorderIndex++];
    Node * root = new Node(element);
    // int position = find(in , size , element);
    int position = NOdetoMap[element];
    cout<<"Position of  index : "<<position<<endl;

    root->left = solve(in , pre , preorderIndex , inorderstart , position-1 , size , NOdetoMap);
    root->right = solve(in , pre , preorderIndex , position+1 , inorderend , size , NOdetoMap);

    return root;
}
Node *IN_PRE_BT(int in[] , int pre[] , int size  ){
    
    int preorder = 0;
    map<int , int > NOdetoMap ;
    Assign(in , size , NOdetoMap );
   Node * root =   solve(in , pre , preorder , 0 , size-1 , size , NOdetoMap);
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