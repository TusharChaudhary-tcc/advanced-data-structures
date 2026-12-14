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


vector<vector<int>> MaxWidth(node* root){
    queue<node*> Q;
    vector<vector<int>> vec;
    if(root==NULL){
        return vec;
    }
    Q.push(root);
    while(!Q.empty()){
        int n=Q.size();
        vector<int> level;
        for(int i=0; i<n; i++){
            node* temp=Q.front();
            level.push_back(temp->data);
            Q.pop();
            if(temp->left!=NULL){
                Q.push(temp->left);
            }
            if(temp->right!=NULL){
                Q.push(temp->right);
            }
        }
        vec.push_back(level);
    }
    return vec;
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
    
    vector<vector<int>> vec1=MaxWidth(root);
    int maxWidth=0;
    for(auto a:vec1){
        if(a.size()>maxWidth){
            maxWidth=a.size();
        }
    }
    cout<<"BST Max Width: "<<maxWidth<<endl;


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