#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class  node {
    public :
    int data;
    node * right;
    node * left ;

    node(int n ){
        this->data = n;
        this->left = NULL;
        this->right = NULL;
    }
};

void creation(node * & root  ,int data)
{
    if(root== NULL){
        root = new node(data);
       
        return ;
    }

    if(root->data > data){
        creation(root->left , data);
    }
    else {
        creation(root->right , data);
    }
}

void bst(node * & root){
    int data ;
    cout<<"Enter your  node "<<endl;
    cin>>data ;

    while(data!=-1){
        creation(root , data);
        cin>>data;
    }
    return ;
}

void copy_inorder(node * root , vector<int> &v){
    if(root == NULL){
        return ;
    }

    copy_inorder(root->left, v);
    v.push_back(root->data);
    copy_inorder(root->right, v);
}

  void Lvl(node * root){
    queue<node *> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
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

void minheap(node *  & root , vector<int> c , int & index){
          if(root != NULL){
                      root->data = c[index++];
           }
    else {
    return ;
           }

 minheap(root->left , c , index);
 minheap(root->right , c , index);

}

int main(){

node * root = NULL;
bst(root);
cout<<"Printing the tree without min haep conversion" <<endl;
Lvl(root);

vector<int> v;
copy_inorder(root , v );
int index = 0;
 minheap(root , v , index);
 cout<<"Printing the tree after  min haep conversion" <<endl;
 Lvl(root);



    return 0;
}