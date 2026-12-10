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

void VerticalView(node* root){
    if(root==NULL){
        return;
    }
    vector<vector<int>> ans;
    queue<pair<node*, int>> Q;
    Q.push({root, 0});
    map<int, vector<int>> M;
    while(!Q.empty()){
        int n=Q.size();
        for(int i=0; i<n; i++){
            auto temp=Q.front();
            Q.pop();
            node* x=temp.first;
            int hd=temp.second;
            M[hd].push_back(x->data);
            if(x->left!=NULL){
                Q.push({x->left, hd-1});
            }
            if(x->right!=NULL){
                Q.push({x->right, hd+1});
            }
        }
    }
    for(auto a:M){
        ans.push_back(a.second);
    }

    for(auto a:ans){
        for(auto b: a){
            cout<<b<<" ";
        }
        cout<<endl;
    }
}

int main(){
    node* root;
    root=BuildTree(root);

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

    cout<<"Vertical View Traversal: "<<endl;
    VerticalView(root);
    cout<<endl;

    return 0;
}