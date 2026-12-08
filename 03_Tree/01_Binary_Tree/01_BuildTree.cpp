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

// Method 1: Recursive creation of Binary tree
node* buildTree(node* root){
    cout<<"Enter the data: ";
    int data;
    cin>>data;
    root=new node(data);
    if(data==-1){
        return NULL;
    }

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
    cout<<endl<<endl;

    // Method 2: Build tree using queue
    // int x;
    // cin>>x;
    // queue<node*> q;
    // node* root1=new node(x);
    // q.push(root1);
    // int first, second;
    // while(!q.empty()){
    //     node* temp=q.front();
    //     q.pop();

    //     cout<<"Enter the left data of "<<temp->data<<" : "<<endl;
    //     cin>>first;
    //     if(first != -1){
    //         temp->left=new node(first);
    //         q.push(temp->left);
    //     }
    //     cout<<"enter the right data of "<<temp->data<<" : "<<endl;
    //     cin>>second;
    //     if(second!=-1){
    //         temp->right=new node(second);
    //         q.push(temp->right);
    //     }

    // }
    return 0;
}