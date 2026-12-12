#include <bits/stdc++.h>
using namespace std;

// There are two approach to check isValidBST:-
// 1. Inorder traversal:- If inorder traversal give elements in ascending order then it is BST.
// 2. Min-Max approach:- Using min and max variable to check BST. (More Optimized way).

class TreeNode{
    public:
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int d){
        left=NULL;
        right=NULL;
        data=d;
    }
};

TreeNode* buildTree(TreeNode* root){
    cout<<"Enter the data: ";
    int data;
    cin>>data;
    root=new TreeNode(data);
    if(data==-1){
        return NULL;
    }

    cout<<"enter data to insert in left of "<<data<<endl;
    root->left=buildTree(root->left);
    cout<<"enter data to insert in right of "<<data<<endl;
    root->right=buildTree(root->right);

    return root;
}

// 1. Inorder Method
void helper(TreeNode* root, vector<int> &vec){
    if(root==NULL){
        return;
    }
    helper(root->left, vec);
    vec.push_back(root->data);
    helper(root->right, vec);
}
bool Inorder(TreeNode* root){
    vector<int> vec;
    helper(root, vec);

    cout<<"Inorder Traversal: ";
    for(int i=0; i<vec.size(); i++){
        cout<<vec[i]<<" ";
    }

    cout<<endl;
    cout<<"1. Inorder Method: "<<endl;
    cout<<"isBST:  ";
    // Here we check previous element is smaller than the current element to check ascending order.
    int i=1;
    while(i<vec.size()){
        if(vec[i]<=vec[i-1]){
            return false;
        }
        i++;
    }
    return true;
}


// 2. Min-Max method
bool isBST2(TreeNode* root, long long min, long long max){
    if(root==NULL){
        return true;
    }
    if(root->data<=min || root->data>=max){
        return false;
    }

    return isBST2(root->left, min, root->data) && isBST2(root->right, root->data, max);
}

int main(){
    TreeNode* root;
    root=NULL;

    // 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1   (Not BST)
    // 6 4 2 -1 -1 5 -1 -1 8 7 -1 -1 19 -1 -1 (BST)

    root=buildTree(root);

    // 1. Inorder Method
    cout<<Inorder(root)<<endl<<endl;


    // 2. Min-Max Method
    long long min=LLONG_MIN;
    long long max=LLONG_MAX;
    cout<<"2. Min-Max Method: ";
    cout<<isBST2(root, min, max)<<endl;;

    
}