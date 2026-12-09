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
    root=new node(d);
    if(d==-1){
        return NULL;
    }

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

int countNodes(node* root){
    if(root==NULL){
        return 0;
    }
    else{
        return 1+countNodes(root->left)+countNodes(root->right);
    }
}

int countLeaf(node* root){
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL && root->right==NULL){
        return 1;
    }
    return countLeaf(root->left) + countLeaf(root->right);
}

int countN1(node* root){
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL && root->right==NULL){
        return 0;
    }
    if(root->left!=NULL && root->right!=NULL){
        return countN1(root->left) + countN1(root->right);
    }
    return 1 + countN1(root->left) + countN1(root->right);
}

int countN2(node* root){
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL && root->right==NULL){
        return 0;
    }
    if(root->left!=NULL && root->right!=NULL){
        return 1 + countN2(root->left) + countN2(root->right);
    }

    return countN2(root->left) + countN2(root->right);
}

int height(node* root){
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL && root->right==NULL){
        return 0;
    }
    return 1 + max(height(root->left), height(root->right));
}

bool isStrictly(node* root){
    if(root==NULL){
        return true;
    }
    if(root->left==NULL && root->right==NULL){
        return true;
    }
    if(root->left!=NULL && root->right!=NULL){
        return false;
    }

    return isStrictly(root->left) && isStrictly(root->right);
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


    cout<<"Total nodes: "<<countNodes(root)<<endl;

    cout<<"Leaf nodes: "<<countLeaf(root)<<endl;

    cout<<"N1 nodes: "<<countN1(root)<<endl;

    cout<<"N2 nodes: "<<countN2(root)<<endl;

    cout<<"Height of Tree: "<<height(root)<<endl;

    cout<<"IsStrictly: "<<isStrictly(root)<<endl;
    return 0;
}