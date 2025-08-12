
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
   cout<<root->data<<" ";
    postOrder(root->left);
    
    postOrder(root->right);
    
 
}

void find(int in[] , int size , map<int , int>&elementTOindex){
    for(int i=0; i<size; i++) {
       elementTOindex[in[i]] = i;
    }
     
}
Node *solve(int in[] , int post[] , int &postorder , int inorderstart , int inorderend , int size  , map<int , int> &elementTOindex   )
{
    if(postorder < 0   || inorderstart > inorderend){
        return NULL;
    }

    int element = post[postorder--];
    Node * root = new Node(element);
    // int position = find(in , size , element);
    int position = elementTOindex[element];

     root->right = solve(in , post , postorder , position+1 , inorderend , size  ,elementTOindex);

    root->left = solve(in , post , postorder , inorderstart , position-1 , size , elementTOindex);

    return root;
}
Node *IN_POst_BT(int in[] , int post[] , int size  ){
    
    int postorder = size-1;
    map<int , int > elementTOindex;
    find(in , size , elementTOindex);
   Node * root =   solve(in , post , postorder , 0 , size-1 , size , elementTOindex);
   return root;
}
 int main(){

    int in[8] = {4, 8, 2  , 5 ,1 , 6 , 3 , 7};
    int post[8] = {8 , 4, 5, 2  , 6, 7 , 3 , 1};
    cout<<"Sher"<<endl;
  Node * root = IN_POst_BT(in , post , 8);
  cout<<endl;
  postOrder(root);
    
    return 0;
 }