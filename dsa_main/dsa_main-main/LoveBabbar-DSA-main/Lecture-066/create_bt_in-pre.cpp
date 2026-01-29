
/*Complete the code here.
Node is as follows:
*/

struct Node
{
  int data;
  Node* left;
  Node* right;
};
class Solution{
    public:
    
    int fp(int in[], int inOrderstart,int element, int n){
        
        for(int i=inOrderstart; i<n; i++){
            if(in[i] == element)
                return i;
        }
        return -1;
    }
    
    
Node * solve(int in[], int pre[],int &index ,int start ,int end,int n){
    
    
    if(index >= n|| (start > end))
        return NULL;
        
    int data = pre[index++];
    
    int pos = fp(in,start,data,n);
    
    
    Node* temp = new Node(data);
    
    temp->left = solve(in,pre,index,start,pos -1,n);
    temp->right = solve(in,pre,index,pos +1,end,n);
    
    
    
    return temp;
    
    
    
    
    
}
    
    Node* buildTree(int in[],int pre[], int n)
    {
        int index =0;
      
        
        
                  
    Node * a = solve(in,pre,index,0,n-1,n);
    return a;
        }
};