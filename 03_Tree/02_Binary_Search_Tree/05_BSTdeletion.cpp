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

node* BSTsearch(node* root, int key){
    if(root==NULL){
        return NULL;
    }
    if(root->data>key){
        root=BSTsearch(root->left, key);
    }
    else if(root->data<key){
        root=BSTsearch(root->right, key);
    }
    return root;
}

// This successor function is different because we pass (root->right) in this
node* successor(node* root){
    while(root->left!=NULL){
        root=root->left;
    }
    return root;
}

node* BSTdeletion(node* root, int key){
    if(root==NULL){
        return NULL;
    }
    if(key<root->data){
        root->left=BSTdeletion(root->left, key);
    }
    else if(key>root->data){
        root->right=BSTdeletion(root->right, key);
    }
    else{
        if(root->left==NULL && root->right==NULL){
            delete root;
            return NULL;
        }
        else if(root->left==NULL){
            node* temp=root->right;
            delete root;
            return temp;
        }
        else if(root->right==NULL){
            node* temp=root->left;
            delete root;
            return temp;
        }
        else{
            node* Q=successor(root->right);
            root->data=Q->data;
            root->right=BSTdeletion(root->right, Q->data);
        }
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
    cout<<"Before Deletion: ";
    for(int i=0; i<vec.size(); i++){
        cout<<vec[i]<<" ";
    }
    cout<<endl<<endl;
    
    cout<<"After deletion: ";
    root=BSTdeletion(root, 10);
    root=BSTdeletion(root, 80);

    vec.clear();
    Inorder(root, vec);

    for(int i=0; i<vec.size(); i++){
        cout<<vec[i]<<" ";
    }

}