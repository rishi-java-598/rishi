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
////////////////// HOMEWORK /////////////////
void inorder_iter(node *root)
{

    node *temp = root;
    stack<node *> s;

    while (temp != NULL || !s.empty())
    {

        while (temp != NULL)
        {

            s.push(temp);
            temp = temp->left;
        }

        temp = s.top();
        s.pop();
        cout << temp->data << " ";

        temp = temp->right;
    }
}


//////////////////HOMEWORK///////////////////////
void preorder_iter(node *root)
{

    node *temp = root;
    stack<node *> s;

    while (temp != NULL || !s.empty())
    {

        while (temp != NULL)
        {

            s.push(temp);
            cout << temp->data << " ";
            temp = temp->left;
        }

        temp = s.top();
        s.pop();
        

        temp = temp->right;
    }
}


//////////////////HOMEWORK///////////////////////

void postorder_iter(node* root) 
{ 
    if (root == NULL)
        return; 
  
    // Create two stacks 
    stack<node *> s1, s2; 
  
    // push root to first stack 
    s1.push(root); 
    node* temp; 
  
    // Run while first stack is not empty 
    while (!s1.empty()) { 
        // Pop an item from s1 and push it to s2 
        temp = s1.top(); 
        s1.pop(); 
        s2.push(temp); 
  
        // Push left and right children 
        // of removed item to s1 
        if (temp->left) 
            s1.push(temp->left); 
        if (temp->right) 
            s1.push(temp->right); 
    } 
  
    // Print all elements of second stack 
    while (!s2.empty()) { 
        temp = s2.top(); 
        s2.pop(); 
        cout << temp->data << " "; 
    } 
} 









void inorderTraversal(node *root)
{
    if (root == NULL)
    {
        return;
    }

    inorderTraversal(root->left);
    cout << root->data << " ";
    inorderTraversal(root->right);
}

void preorderTraversal(node *root)
{
    if (root == NULL)
    {
        return;
    }

    cout << root->data << " ";

    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

void postorderTraversal(node *root)
{
    if (root == NULL)
    {
        return;
    }

    postorderTraversal(root->left);
    postorderTraversal(root->right);
    cout << root->data << " ";
}

void buildTreeByLevelOrderTraversal(node *&root)
{

    queue<node *> q;
    cout << "enter data :";
    int data;
    cin >> data;
    root = new node(data);
    q.push(root);

    while (!q.empty())
    {
        node *temp = q.front();
        q.pop();

        cout << "enter data of left of " << temp->data << endl;
        int lData;
        cin >> lData;
        if (lData != -1)
        {
            temp->left = new node(lData);
            q.push(temp->left);
        }

        cout << "enter data of right of " << temp->data << endl;
        int rData;
        cin >> rData;
        if (rData != -1)
        {
            temp->right = new node(rData);
            q.push(temp->right);
        }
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

    cout << "printing tree inorder:" << endl;
    inorderTraversal(root);
    cout << endl;
    cout << "printing tree preorder:" << endl;
    preorderTraversal(root);
    cout << endl;
    cout << "printing tree postorder:" << endl;
    postorderTraversal(root);
    cout << endl;

    cout << "printing tree inorder iter:" << endl;
    inorder_iter(root);
    cout << endl;

    cout << "printing tree preorder iter:" << endl;
    preorder_iter(root);
    cout << endl;

    cout << "printing tree postorder iter:" << endl;
    postorder_iter(root);
}


////////////////////////////////// hw////////////////////////////////////

void reverseLevelOrder(node* root) 
{ 
    int h = height(root); 
    int i; 
    for (i=h; i>=1; i--) //THE ONLY LINE DIFFERENT FROM NORMAL LEVEL ORDER 
        printGivenLevel(root, i); 
} 
 
/* Print nodes at a given level */
void printGivenLevel(node* root, int level) 
{ 
    if (root == NULL) 
        return; 
    if (level == 1) 
        cout << root->data << " "; 
    else if (level > 1) 
    { 
        printGivenLevel(root->left, level - 1); 
        printGivenLevel(root->right, level - 1); 
    } 
} 
 
/* Compute the "height" of a tree -- the number of 
    nodes along the longest path from the root node 
    down to the farthest leaf node.*/
int height(node* node) 
{ 
    if (node == NULL) 
        return 0; 
    else
    { 
        /* compute the height of each subtree */
        int lheight = height(node->left); 
        int rheight = height(node->right); 
 
        /* use the larger one */
        if (lheight > rheight) 
            return(lheight + 1); 
        else return(rheight + 1); 
    } 
} 
 //////////////////////////////////////////////////////////////