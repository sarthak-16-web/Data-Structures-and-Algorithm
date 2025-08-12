#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class node {
    public :
    int data ;
    node * right ;
    node * left ;

    node(int n ){
        this->data = n;
        this->left = NULL;
        this->right = NULL;
    }
} ;

void creation(node * &root , int data ){
    if(root == NULL){
        root  = new node(data);
        return ;
    }
    if(root->data < data ){
     creation( root->right , data);
    }
    else {
        creation(root->left , data);
    }
}

void Bst(node * & root){
    int data;
    cout<<"ENter the node ";
    cin>>data;

    while( data != -1){
         creation (root , data);
        cin>>data;
    }
}

void inorder(node * root){
    if(root == NULL){
       
        return ;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void LVL(node * root){
    if(root == NULL){
        return ;
    }
  queue<node *> q;
  q.push(root);
  q.push(NULL);

  while(! q.empty()){
    node * temp = q.front();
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

void Inorder_IN_Vector(node * root , vector<int> &v){
   if(root == NULL){
    return ;
   }
   Inorder_IN_Vector(root->left , v);
   v.push_back(root->data);
   Inorder_IN_Vector(root->right , v);
}

vector<int> MergeTwoVector(vector<int> v1 , vector<int> v2){
     int i = 0 ;
     int j = 0 ;
     vector<int> ans ;
     while( i < v1.size() &&  j < v2.size()){
        if(v1[i] < v2[j]){
            ans.push_back(v1[i]);
            i++;
        }
        else {
            ans.push_back(v2[j]);
            j++;
        }
     }
   
   while(i < v1.size()){
     ans.push_back(v1[i]) ;
     i++;
   }
   while(j<v2.size()){
    ans.push_back(v2[j]) ;
    j++;
   }

   cout<<endl;

 return ans ;

}

node * inorderTo_BST(int s , int e , vector<int> &ans){
  
  if(s > e ){
    return NULL;
  }
    int mid = ( s+e )  /  2 ;
    // cout<<mid<<endl;
    
    node * temp = new node(ans[mid]);
    temp->left = inorderTo_BST( s, mid-1 , ans);
    temp->right = inorderTo_BST( mid + 1 , e , ans);
     return temp;

    }

node * MergTwoBSt(node * root1 , node * root2){
    vector<int> v1 ;
    vector<int> v2 ;

    Inorder_IN_Vector(root1 ,  v1 );
    Inorder_IN_Vector(root2 ,  v2 );

   

   vector<int > ans =  MergeTwoVector(v1 , v2);

    int s = 0;
    int e = ans.size() - 1 ; 

    return inorderTo_BST( s , e , ans);
    

}

int main(){
// 50 40 60 70 -1 /  bst 1
//  55 45 35 47 65 -1 /  bst 2
node * root1 = NULL;
 Bst(root1);
//  cout<<"!1"<<endl;

node * root2 = NULL;
Bst(root2);
// cout<<"2"<<endl;

cout<<"Merging two bst would be like "<<endl;
node * ans = MergTwoBSt(root1 , root2);
LVL(ans);


 // t.c 0(m+n);
 // s.c 0(m+n)
    return 0;
}