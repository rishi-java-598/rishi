#include<bits/stdc++.h>
using namespace std;

class Node
{
public :

    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }

};


void levelOrderTraversal(Node *root)
{   cout<<"\n";
    queue<Node *> q;
    Node *temp = NULL;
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


Node* insertinbst(Node* root,int d){

    if(root==NULL){
        root = new Node(d);

        return root;
    }


    if(d > root->data){
        root->right = insertinbst(root->right,d);
    }
    else{
        root->left = insertinbst(root->left,d);
    }
return root;

}




void takeinput(Node* & root){

int d;
cin>>d;

while(d!=-1){
  root=  insertinbst(root,d);
    
    cin>>d;
}

}


Node* delfrombst(Node* root , int d){

    if(root==NULL){
        return root;
    }
    else if(root->data == d){

        // 0 child

        if(!root->left && !root->right){

            delete root;
            return NULL;

        }

        // 1 child

        if(!root->left && root->right){

            Node* t = root->right;
            delete root;
            return t;

        }

        if(!root->right && root->left){

            Node* t = root->left;
            delete root;
            return t;

        }


        // 2 child
        if(root->left && root->right){

            Node * t = root->right;
            while(t->left ){

                t= t->left;

            }
            root->data = t->data;
            root->right = delfrombst(root->right,t->data);

            return root;




        }

// 50 20 70 10 30 90 110 -1

    }
    else if(root->data > d){

        root->left = delfrombst(root->left,d);

    }
    else if(root->data < d){

        root->right = delfrombst(root->right,d);

    }


return root;


}



int main(){
    Node* root = NULL;
    cout<<"enter data\n:";
    takeinput(root);
        cout<<"printing bst\n:";

    levelOrderTraversal(root);
 root =   delfrombst(root,50);
    levelOrderTraversal(root);
   

return 0;
}