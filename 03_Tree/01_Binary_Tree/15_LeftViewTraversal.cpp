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

vector<int> LeftView(node* root){
    if(root==NULL){
        return {};
    }
    queue<node*> Q;
    Q.push(root);
    vector<int> ans;
    while(!Q.empty()){
        int n=Q.size();
        
        for(int i=0; i<n; i++){
            node* temp=Q.front();
            Q.pop();
            if(i==0){
                ans.push_back(temp->data);
            }
            if(temp->left!=NULL){
                Q.push(temp->left);
            }
            if(temp->right!=NULL){
                Q.push(temp->right);
            }
        }
    }

    return ans;
}

int main(){
    node* root=NULL;
    root=buildTree(root);
// 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1

    cout<<"1. Inorder : ";
    Inorder(root);
    cout<<endl<<endl;

    cout<<"2. Preorder : ";
    Preorder(root);
    cout<<endl<<endl;

    cout<<"3. Postorder : ";
    Postorder(root);
    cout<<endl<<endl;

    cout<<"4. Left view Traversal : "<<endl;
    vector<int> ans=LeftView(root);
    for(auto a:ans){
        cout<<a<<" ";
    }

    return 0;
}