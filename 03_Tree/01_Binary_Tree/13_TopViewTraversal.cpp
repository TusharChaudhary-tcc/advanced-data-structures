#include <bits/stdc++.h>
using namespace std;

class node{
    public:
    int data;
    node* left;
    node* right;
    node(int d){
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    }
};

node* BuildTree(node* root){
    cout<<"Enter the data : ";
    int d;
    cin>>d;
    if(d==-1){
        return NULL;
    }
    root=new node(d);
    cout<<"Enter the data for left of "<<d<<endl;
    root->left=BuildTree(root->left);
    cout<<"Enter the data for right of "<<d<<endl;
    root->right=BuildTree(root->right);

    return root;
}

void Preorder(node* root){
    if(root!=NULL){
        cout<<root->data<<" ";
        Preorder(root->left);
        Preorder(root->right);
    }
}
void Inorder(node* root){
    if(root!=NULL){
        Inorder(root->left);
        cout<<root->data<<" ";
        Inorder(root->right);
    }
}
void Postorder(node* root){
    if(root!=NULL){
        Postorder(root->left);
        Postorder(root->right);
        cout<<root->data<<" ";
    }
}


void TopViewTraversal(node* root){
    if(root==NULL){
        return;
    }
    queue<pair<node*, int>> Q;
    map<int, node*> M;
    Q.push({root, 0});
    while(!Q.empty()){
        auto temp=Q.front();
        Q.pop();
        node* x=temp.first;
        int hd=temp.second;

        if(M.find(hd)==M.end()){
            M[hd]=x;
        }

        if(x->left!=NULL){
            Q.push({x->left, hd-1});
        }
        if(x->right!=NULL){
            Q.push({x->right, hd+1});
        }
    }
    for(auto a:M){
        cout<<a.second->data<<" ";
    }
}

int main(){
    node* root;
    root=BuildTree(root);
    
// 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1

    cout<<endl<<endl;
    cout<<"Inorder: ";
    Inorder(root);
    cout<<endl<<endl;

    cout<<"Preorder: ";
    Preorder(root);
    cout<<endl<<endl;

    cout<<"Postorder: ";
    Postorder(root);
    cout<<endl<<endl;

    cout<<"Top View Traversal: ";
    TopViewTraversal(root);
    cout<<endl;

    return 0;
}