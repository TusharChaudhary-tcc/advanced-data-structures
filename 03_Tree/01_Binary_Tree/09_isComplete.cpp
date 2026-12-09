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

int NodesSum(node* root){
    if(root==NULL){
        return 0;
    }
    else{
        return root->data + NodesSum(root->left) + NodesSum(root->right);
    }
}

// Concept for isComplete:- we calculate all possibleNodes using this formula= pow(2, (h+1)-1)  and using countNodes() function we count all current nodes of our tree. 
// So the condition for Complete binary tree is isStrictly and all leaf nodes should have same level.
// So in this we check   if(N==totalPossibleNodes) then it means tree is full and we can say it leads to all nodes should be at same level, So the tree is Complete.
bool isCompleteBinaryTree(node* root){
    int N=countNodes(root);
    int h=height(root);
    int totalPossibleNodes=pow(2, (h+1))-1;

    if(N==totalPossibleNodes){
        return true;
    }
    else{
        return false;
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


    cout<<"Total nodes: "<<countNodes(root)<<endl;

    cout<<"Leaf nodes: "<<countLeaf(root)<<endl;

    cout<<"N1 nodes: "<<countN1(root)<<endl;

    cout<<"N2 nodes: "<<countN2(root)<<endl;

    cout<<"Height of Tree: "<<height(root)<<endl;

    cout<<"Sum of All Nodes: "<<NodesSum(root)<<endl;

    cout<<"isCompleteBinaryTree: "<<isCompleteBinaryTree(root)<<endl;
    return 0;
}