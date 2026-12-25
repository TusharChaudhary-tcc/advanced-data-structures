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

node* BSTinsertion(node* root, int x){
    if(root==NULL){
        return new node(x);
    }
    if(root->data<x){
        root->right=BSTinsertion(root->right, x);
    }
    else if(root->data>x){
        root->left=BSTinsertion(root->left, x);
    }
    return root;
}

void Inorder(node* root, vector<int> &vec){
    if(root==NULL){
        return;
    }
    Inorder(root->left, vec);
    vec.push_back(root->data);
    Inorder(root->right, vec);
}

int height(node* root){
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL && root->right==NULL){
        return 1;
    }
    return 1+max(height(root->left), height(root->right));
}

// Program to find the diameter of the Binary Tree (distance between the farthest node)
// To find diameter of BST = (Height of left-subtree + heigt of right-subtree)
// Diameter may pass through the root, lie completely in the left subtree, or lie completely in the right subtree. That's why we use max().

int diameter(node* P){
    if(P==NULL){
        return 0;
    }
    int hL=height(P->left);
    int hR=height(P->right);

    return max(max(diameter(P->left), diameter(P->right)), hL+hR+1);
}

int main(){
    node* root=NULL;

    root=BSTinsertion(root, 50);
    root=BSTinsertion(root, 30);
    root=BSTinsertion(root, 70);
    root=BSTinsertion(root, 20);
    root=BSTinsertion(root, 40);
    root=BSTinsertion(root, 60);
    root=BSTinsertion(root, 80);
    root=BSTinsertion(root, 10);
    root=BSTinsertion(root, 25);
    root=BSTinsertion(root, 65);
    root=BSTinsertion(root, 90);
    root=BSTinsertion(root, 5);

    vector<int> vec;
    Inorder(root, vec);

    for(int i=0; i<vec.size(); i++){
        cout<<vec[i]<<" ";
    }
    cout<<endl<<endl;
    // 50, 30, 70, 20, 40, 60, 80, 10, 25, 65, 90, 5
    
    cout<<"Height of BST: "<<height(root)<<endl;

    cout<<"BSTdiameter: "<<diameter(root)<<endl;

}


//              50
//            /    \
//          30      70
//         /  \    /  \
//       20   40  60   80
//      / \          \   \
//    10  25         65  90
//    /
//   5