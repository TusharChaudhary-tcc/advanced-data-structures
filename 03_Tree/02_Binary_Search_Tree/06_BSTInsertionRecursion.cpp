#include <bits/stdc++.h>
using namespace std;

class node{
    public:
    int data;
    node* left;
    node* right;
    node(int d){
        data=d;
        left=NULL;
        right=NULL;
    }
};

// BST Insertion recursively

node* BSTInsertion(node* root, int x){
    if(root==NULL){
        return new node(x);
    }
    if(root->data < x){
        root->right=BSTInsertion(root->right, x);
    }
    else if(root->data > x){
        root->left=BSTInsertion(root->left, x);
    }
    return root;
}

// BST Search using recursion
bool BSTSearch(node* root, int key){
    if(root==NULL){
        return false;
    }
    if(root->data<key){
        return BSTSearch(root->right, key);
    }
    else if(root->data>key){
        return BSTSearch(root->left, key);
    }
    else{
        return true;
    }
}

// Inorder traversal
void helper(node* root, vector<int> &vec){
    if(root==NULL){
        return;
    }
    helper(root->left, vec);
    vec.push_back(root->data);
    helper(root->right, vec);
}
void Inorder(node* root){
    vector<int> vec;
    helper(root, vec);

    cout<<"Inorder Traversal: ";
    for(int i=0; i<vec.size(); i++){
        cout<<vec[i]<<" ";
    }

}

int main(){
    node* root=NULL;
    // 6 4 2 -1 -1 5 -1 -1 8 7 -1 -1 19 -1 -1 (BST)

    root=BSTInsertion(root, 6);
    root=BSTInsertion(root, 4);
    root=BSTInsertion(root, 2);
    root=BSTInsertion(root, 5);
    root=BSTInsertion(root, 8);
    root=BSTInsertion(root, 7);
    root=BSTInsertion(root, 19);
    
    Inorder(root);

    cout<<endl<<endl;

    cout<<"BST Search: "<<BSTSearch(root, 9)<<endl;
    cout<<"BST Search: "<<BSTSearch(root, 7)<<endl;
}