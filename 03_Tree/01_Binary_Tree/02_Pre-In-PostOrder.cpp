#include <bits/stdc++.h>
using namespace std;

// Preorder, Inorder and PostOrder are examples of DFS (Depth First Search).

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

// Recursive creation of Binary tree
node* buildTree(node* root){
    cout<<"Enter the data: ";
    int data;
    cin>>data;
    if(data==-1){
        return NULL;
    }
    root=new node(data);
    cout<<"enter data to insert in left of "<<data<<endl;
    root->left=buildTree(root->left);
    cout<<"enter data to insert in right of "<<data<<endl;
    root->right=buildTree(root->right);

    return root;
}

void Inorder(node* T){
    if(T!=NULL){
        Inorder(T->left);
        cout<<T->data<<" ";
        Inorder(T->right);
    }
}

void Preorder(node* T){
    if(T!=NULL){
        cout<<T->data<<" ";
        Preorder(T->left);
        Preorder(T->right);
    }
}
void Postorder(node* T){
    if(T!=NULL){
        Postorder(T->left);
        Postorder(T->right);
        cout<<T->data<<" ";
    }
}

// Imp. Note:- If we have to return vector of anyone of the above order like leetcode questions ask we have to follow this bottom code.
// For explanation i use Preorder traversal (DLR)
void Preorder2(node* root, vector<int> &ans){
    if(root==NULL){
        return;
    }
    ans.push_back(root->data);
    Preorder2(root->left, ans);
    Preorder2(root->right, ans);
}


int main(){
    node* root=NULL;
    root=buildTree(root);
// 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1

    cout<<"Inorder : ";
    Inorder(root);
    cout<<endl<<endl;

    cout<<"Preorder : ";
    Preorder(root);
    cout<<endl<<endl;

    cout<<"Postorder : ";
    Postorder(root);
    cout<<endl<<endl<<endl<<endl;



    cout<<"Preorder using helper funtion : ";    
    vector<int> ans;
    Preorder2(root, ans);
    for(auto a:ans){
        cout<<a<<" ";
    }
    cout<<endl<<endl;

    
    return 0;
}