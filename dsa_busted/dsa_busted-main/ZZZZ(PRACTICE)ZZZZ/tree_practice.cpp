#include<bits/stdc++.h>
#include<queue>
using namespace std;

class node {
    public:
        int data;
        node* left;
        node* right;

    node(int d) {
        this -> data = d;
        this -> left = NULL;
        this -> right = NULL;
    }
};

node* buildTree(node* root) {

    cout << "Enter the data: " << endl;
    int data;
    cin >> data;
    root = new node(data);    

    if(data == -1) {
        return NULL;
    }

    cout << "Enter data for inserting in left of " << data << endl;
    root->left = buildTree(root->left);
    cout << "Enter data for inserting in right of " << data << endl;
    root->right = buildTree(root->right);
    return root;

}

// void levelOrderTraversal(node* root) {
//     queue<node*> q;
//     q.push(root);
//     q.push(NULL);

//     while(!q.empty()) {
//         node* temp = q.front();
//         q.pop();

//         if(temp == NULL) { 
//             //purana level complete traverse ho chuka hai
//             cout << endl;
//             if(!q.empty()) { 
//                 //queue still has some child ndoes
//                 q.push(NULL);
//             }  
//         }
//         else{
//             cout << temp -> data << " ";
//             if(temp ->left) {
//                 q.push(temp ->left);
//             }

//             if(temp ->right) {
//                 q.push(temp ->right);
//             }
//         }
//     }

// }

void inorder(node* root) {
    //base case
    if(root == NULL) {
        return ;
    }

    inorder(root->left);
    cout << root-> data << " ";
    inorder(root->right);

}

void preorder(node* root) {
    //base case
    if(root == NULL) {
        return ;
    }

    cout << root-> data << " ";
    preorder(root->left);
    preorder(root->right);

}

void postorder(node* root) {
    //base case
    if(root == NULL) {
        return ;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root-> data << " ";

}

// void buildFromLevelOrder(node* &root) {
//     queue<node*> q;

//     cout << "Enter data for root" << endl;
//     int data ;
//     cin >> data;
//     root = new node(data);
    
//     q.push(root);

//     while(!q.empty()) {
//         node* temp = q.front();
//         q.pop();

//         cout << "Enter left node for: " << temp->data << endl;
//         int leftData;
//         cin >> leftData;

//         if(leftData != -1) {
//             temp -> left = new node(leftData);
//             q.push(temp->left);
//         }

//         cout << "Enter right node for: " << temp->data << endl;
//         int rightData;
//         cin >> rightData;

//         if(rightData != -1) {
//             temp -> right = new node(rightData);
//             q.push(temp->right);
//         }
//     }
//  }

// self made
 void levelOrderTraversal(node* root) {

    queue<node*> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        node* temp = q.front();
        q.pop();

        if(!temp){

            cout<<endl;
            if(!q.empty()){
                q.push(NULL);
            }

        }
        else{
            cout<<temp->data<<" ";

            if(temp->left) q.push(temp->left);

            if(temp->right) q.push(temp->right);

        }

    }

 }

 void buildFromLevelOrder(node* &root) {

    queue<node*> q;
    int t;
    cout<<"Enter data for root : ";
    cin>>t;
    root = new node(t);
    q.push(root);

    while(!q.empty()){

        node* temp = q.front();
        q.pop();

        int ldata;
        cout<<"Enter data for left of "<<temp->data<<" : ";
        cin>>ldata;
        if(ldata!=-1){
            temp->left = new node(ldata);
            q.push(temp->left);
        }

        int rdata;
        cout<<"\nEnter data for right of "<<temp->data<<" : ";
        cin>>rdata;
        if(rdata!=-1){
            temp->right = new node(rdata);
            q.push(temp->right);
        }

    }

 }


// 2 4 1 -1 -1 -1 3 2 -1 -1 5 -1 -1



////   Minimum time to burn
int  burn (map<node*,node*> &nodeToParent,node* target){
  map<node*,bool> visited;
  queue<node*> q;
    int time=0;
  q.push(target);

  while(!q.empty()){
    node* temp = q.front();
    q.pop();
    int size = q.size();

    visited[temp]=1;
    if(temp->left && !visited[temp->left]){
        q.push(temp->left);
        visited[temp->left]=true;
    }
    if(temp->right && !visited[temp->right]){
        q.push(temp->right);
        visited[temp->right]=true;
    }
    if(nodeToParent[temp] && !visited[nodeToParent[temp]]){

        q.push(nodeToParent[temp]);
    }

    if(q.size()!=size) {
        time++;
    }


  }
return time;

}
node* create_mapping(map<node*,node*> &nodeToParent,node* root,int target){

    node* res=NULL;
    queue<node*> q;
    q.push(root);
    nodeToParent[root]=NULL;

    while(!q.empty()){
        node* temp = q.front();
        q.pop();

        if(temp->data == target){
            res = temp;
        }

            

            if(temp->left) {
            q.push(temp->left);
            nodeToParent[temp->left]=temp;
            cout<<temp->left->data<<"<-"<<temp->data<<endl;
            }
            if(temp->right) {
            q.push(temp->right);
            nodeToParent[temp->right]=temp;
            cout<<temp->right->data<<"<-"<<temp->data<<endl;


            }
        

    }

return res;
}
////////////////////////////


//morris trversal 
void morris(node* root){

    node* curr = root;

    while(curr){

        if(curr->left){
            node* pred = curr->left;
            while(pred->right && pred->right!=curr ){
                
                pred = pred->right;
            }

                if(pred->right==NULL){
                    pred->right = curr;
                    curr = curr->left;

                }
                if(pred->right==curr){
                    pred->right = NULL;
                    cout<<curr->data<<" ";
                    curr=curr->right;
                }
            

        }
        else{

            cout<<curr->data<<" ";
            curr = curr->right;

        }

    }
}


int main() {

    node* root = NULL;
    map<node*,node*> nodeToParent;
    int time=0;
    node* target=NULL;

    buildFromLevelOrder(root);
    cout<<endl;
    levelOrderTraversal(root);
    //  target = create_mapping(nodeToParent,root,8);
    // time = burn(nodeToParent,target);

    // cout<<time;

    morris(root);




    
    


    // 1 2 3 4 5 -1 6 -1 -1 7 8 -1 9 -1 -1 -1 -1 -1 10 -1 -1
    


    return 0;
}



/*
 //creating a Tree
    root = buildTree(root);
    //1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1 
    //level order
    cout << "Printing the level order tracersal output " << endl;
    levelOrderTraversal(root);

    cout << "inorder traversal is:  ";
    inorder(root); 

    cout << endl << "preorder traversal is:  ";
    preorder(root); 

    cout << endl << "postorder traversal is:  ";
    postorder(root); 
    */