#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int n) {
        this->data = n;
        this->left = NULL;
          this->right = NULL;
    }
};

// Function to insert a node into the BST
void insertIntoBST(Node*& root, int data) {
    if (root == NULL) {
        root = new Node(data);
        return;
    }

    if (data < root->data) {
        insertIntoBST(root->left, data);
    } else {
        insertIntoBST(root->right, data);
    }
}

// Function to create a BST
void createBST(Node*& root) {
    int data;
    cout << "Enter the root node (-1 to stop):" << endl;
    cin >> data;

    while (data != -1) {
        insertIntoBST(root, data);
        cin >> data;
    }
}

// Function for in-order traversal
void inorderTraversal(Node* root) {
    if (root == NULL) {
        return;
    }

    inorderTraversal(root->left);
    cout << root->data << " ";
    inorderTraversal(root->right);
}

// Function to count the total number of nodes in the tree
int countNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }

    return 1 + countNodes(root->left) + countNodes(root->right);
}

// Function to check if the binary tree is a complete binary tree (CBT)
bool isCompleteBinaryTree(Node* root, int index, int totalNodes) {
    if (root == NULL) {
        return true;
    }

    if (index >= totalNodes) {
        return false;
    }

    return isCompleteBinaryTree(root->left, 2 * index + 1, totalNodes) &&
           isCompleteBinaryTree(root->right, 2 * index + 2, totalNodes);
}

// Function to check if the binary tree satisfies the heap property
bool isHeap(Node* root) {
    if (root->left == NULL && root->right == NULL) {
        return true;
    }

    if (root->right == NULL) {
        return root->data >= root->left->data && isHeap(root->left);
    }

    if (root->data >= root->left->data && root->data >= root->right->data) {
        return isHeap(root->left) && isHeap(root->right);
    }

    return false;
}   

int main() {
    Node* root = NULL;

    // Create the BST
    createBST(root);

    // Perform in-order traversal
    cout << "In-order Traversal: ";
    inorderTraversal(root);
    cout << endl;

    // Check if the binary tree is a heap
    int totalNodes = countNodes(root);
    if (isCompleteBinaryTree(root, 0, totalNodes) && isHeap(root)) {
        cout << "The binary tree is a heap." << endl;
    } else {
        cout << "The binary tree is not a heap." << endl;
    }

    return 0;
}