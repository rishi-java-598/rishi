#include <bits/stdc++.h>
using namespace std;

class node
{
public:
    int data;
    node *left;
    node *right;

    node(int data)
    {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

node *buildTree(node *root)
{

    cout << "Enter data for this node :" << endl;
    int data;
    cin >> data;

    root = new node(data);

    if (data == -1)
    {
        return NULL;
    }

    cout << "Enter data for left node of " << data << endl;
    root->left = buildTree(root->left);
    cout << "Enter data for right node of " << data << endl;
    root->right = buildTree(root->right);

    return root;
}

void levelOrderTraversal(node *root)
{
    queue<node *> q;
    node *temp = NULL;
    q.push(root);
    q.push(NULL);

    while (!q.empty())
    {

        temp = q.front();
        q.pop();

        if (temp == NULL)
        {
            cout << endl;
            if (!q.empty())
            {
                q.push(NULL);
            }
        }
        else
        {
            cout << temp->data << " ";
            if (temp->left)
                q.push(temp->left);

            if (temp->right)
                q.push(temp->right);
        }
    }
}

///////////////////////////////////////////////////////////////// rlot ///////////////////////////////////////////////////////////////////////

int Height(node * root){

    if(root == NULL){
        return 0;
    }
    else{ 
    int lheight = Height(root->left);
    int rheight = Height(root->right);

   if(lheight > rheight){
    return lheight + 1;
   } 
   else{
    return rheight + 1;

   }


    }

}


void printLevel(node * root,int h){

    if(root == NULL ){
        return;
    }
    else if(h == 1){
        cout<< root->data << " ";
    }
    else{

        printLevel(root->left,h-1);
        printLevel(root->right,h-1);

    }


}


void reverseLOT(node * root ){
    int h = Height(root);
    for(int i = h ; i>=1 ;i--){

        printLevel(root,i);
        cout<<endl;

    }
}













int main()
{

    node *root = NULL;
    root = buildTree(root);

    // buildTreeByLevelOrderTraversal(root);

    cout << "printing tree:" << endl;
    levelOrderTraversal(root);
    // 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1

   
    cout << endl;

    // cout << "printing tree in reverse level order traversal iter:" << endl;
    // postorder_iter(root);

    reverseLOT(root);
}




























////////////////////////////////// hw////////////////////////////////////

// void reverseLevelOrder(node* root) 
// { 
//     int h = height(root); 
//     int i; 
//     for (i=h; i>=1; i--) //THE ONLY LINE DIFFERENT FROM NORMAL LEVEL ORDER 
//         printGivenLevel(root, i); 
// } 
 
/* Print nodes at a given level */
// void printGivenLevel(node* root, int level) 
// { 
//     if (root == NULL) 
//         return; 
//     if (level == 1) 
//         cout << root->data << " "; 
//     else if (level > 1) 
//     { 
//         printGivenLevel(root->left, level - 1); 
//         printGivenLevel(root->right, level - 1); 
//     } 
// } 
 
/* Compute the "height" of a tree -- the number of 
    nodes along the longest path from the root node 
    down to the farthest leaf node.*/
// int height(node* node) 
// { 
//     if (node == NULL) 
//         return 0; 
//     else
//     { 
//         /* compute the height of each subtree */
//         int lheight = height(node->left); 
//         int rheight = height(node->right); 
 
//         /* use the larger one */
//         if (lheight > rheight) 
//             return(lheight + 1); 
//         else return(rheight + 1); 
//     } 
//} 
 //////////////////////////////////////////////////////////////