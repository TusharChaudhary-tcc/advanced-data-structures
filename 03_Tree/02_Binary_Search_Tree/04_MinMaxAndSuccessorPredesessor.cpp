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
// 1. Finding Minimum
node* findMin(node* root){
    while(root->left!=NULL){
        root=root->left;
    }
    return root;
}

// 2. Finding Maximum
node* findMax(node* root){
    while(root->right != NULL){
        root=root->right;
    }
    return root;
}

node* Successor(node* root, int key){
    node* succ=NULL;
    while(root!=NULL){
        if(root->data > key){
            succ=root;
            root=root->left;
        }
        else if(root->data < key){
            root=root->right;
        }
        else{
            if(root->right!=NULL){
                succ=findMin(root->right);
            }
            break;
        }
    }
    return succ;
}

node* Predecessor(node* root, int key){
    node* pred=NULL;
    while(root!=NULL){
        if(root->data < key){
            pred=root;
            root=root->right;
        }
        else if(root->data > key){
            root=root->left;
        }
        else{
            if(root->left!=NULL){
                pred=findMax(root->left);
            }
            break;
        }
    }
    return pred;
}
int main(){
    node* root=new node(14);
    
    //BST Insertion (Iterative Method (using loops))
    root=BSTinsertion(root, 12);
    root=BSTinsertion(root, 24);
    root=BSTinsertion(root, 64);
    root=BSTinsertion(root, 9);
    root=BSTinsertion(root, 18);
    root=BSTinsertion(root, 3);

    // Finding Minimum value
    node* min=findMin(root);
    cout<<"Minimum Value: "<<min->data<<endl<<endl;

    // Finding Maximum value
    node* max=findMax(root);
    cout<<"Maximum Value: "<<max->data<<endl<<endl;
    
    // Finding Successor
    node* succ=Successor(root, 9);
    cout<<"Successor: "<<succ->data<<endl<<endl;

    // Finding Predecessor
    node* pred=Predecessor(root, 9);
    cout<<"Predecessor: "<<pred->data<<endl<<endl;
}