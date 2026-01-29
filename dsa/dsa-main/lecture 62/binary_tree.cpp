#include<bits/stdc++.h>
using namespace std;

class node
{
public :

    int data;
    node* left;
    node* right;

    node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }

};

node* buildTree(node* root){

cout<<"Enter data for this node :"<<endl;
int data;
cin>>data;

root = new node(data);


if(data == -1){
    return NULL;
}

cout<<"Enter data for left node of "<<data<<endl;
root->left = buildTree(root->left);
cout<<"Enter data for right node of "<<data<<endl;
root->right = buildTree(root->right);


return root;

}


void levelOrderTraversal(node* root){
    queue<node*> q;
    node * temp = NULL;
    q.push(root);
    q.push(NULL);

    while (!q.empty()){

        temp = q.front();
        q.pop();

        if(temp==NULL){
            cout<<endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
        cout<<temp->data<<" ";
        if(temp->left)
        q.push(temp->left);

        if(temp->right)
        q.push(temp->right);   
        }
    }
    
}

void inorderTraversal(node* root){
if(root==NULL){
    return;
}

inorderTraversal(root->left);
cout<<root->data<<" ";
inorderTraversal(root->right);


}

void preorderTraversal(node* root){
if(root==NULL){
    return;
}

cout<<root->data<<" ";

preorderTraversal(root->left);
preorderTraversal(root->right);


}

void postorderTraversal(node* root){
if(root==NULL){
    return;
}

postorderTraversal(root->left);
postorderTraversal(root->right);
cout<<root->data<<" ";


}
    

void buildTreeByLevelOrderTraversal(node* & root){

queue<node*> q;
cout<<"enter data :";
int data;
cin>>data;

root = new node(data);
q.push(root);

while(!q.empty()){
    node* temp  = q.front();
    q.pop();


    cout<<"enter data of left of "<<temp->data<<endl;
    int lData;
    cin>>lData;
    if(lData !=-1){
        temp ->left = new node(lData);
        q.push(temp->left);
    }


    
    cout<<"enter data of right of "<<temp->data<<endl;
    int rData;
    cin>>rData;
    if(rData !=-1){
        temp ->right = new node(rData);
        q.push(temp->right);
    }


}
}






int main(){

node * root = NULL;
// root = buildTree(root);

buildTreeByLevelOrderTraversal(root);

cout<<"printing tree:"<<endl;
levelOrderTraversal(root);
// 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1

cout<<"printing tree inorder:"<<endl;
inorderTraversal(root);
cout<<endl;
cout<<"printing tree preorder:"<<endl;
preorderTraversal(root);
cout<<endl;
cout<<"printing tree postorder:"<<endl;
postorderTraversal(root);


}




