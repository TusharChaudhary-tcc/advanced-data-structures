#include <bits/stdc++.h>
using namespace std;

class node{
    public:
    node* left;
    node* right;
    int data;
    node(int d){
        left=NULL;
        right=NULL;
        data=d;
    }
};

node* BSTinsertion(node* root, int x){
    node* R=new node(x);
    if(root==NULL){
        root=R;
        return root;
    }
    node* P=root;
    node* Q=NULL;
    while(P!=NULL){
        Q=P;
        if(x<P->data){
            P=P->left;
        }
        else if(x>P->data){
            P=P->right;
        }
        else{
            delete R;
            return root;
        }
    }
    if(x<Q->data){
        Q->left=R;
    }
    if(x>Q->data){
        Q->right=R;
    }
    return root;
}

bool BSTsearch(node* root, int x){
    if(root==NULL){
        return false;
    }
    node* P=root;
    while(P!=NULL){
        if(x<P->data){
            P=P->left;
        }
        else if(x>P->data){
            P=P->right;
        }
        else{
            return true;
        }
    }

    return false;
}

int main(){
    node* root=new node(14);
    
    // 1. BST Insertion (Iterative Method (using loops))
    root=BSTinsertion(root, 12);
    root=BSTinsertion(root, 24);
    root=BSTinsertion(root, 25);
    root=BSTinsertion(root, 9);
    root=BSTinsertion(root, 18);

    // 2. BST Search (Iterative)
    cout<<"BSTsearch: "<<endl; 
    cout<<BSTsearch(root, 16)<<endl;
    cout<<BSTsearch(root, 25)<<endl;
}