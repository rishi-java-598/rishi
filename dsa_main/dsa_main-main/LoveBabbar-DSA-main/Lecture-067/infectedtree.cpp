
 struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };
 
class Solution {
public:

    TreeNode * mapping(TreeNode* root ,map<TreeNode*,TreeNode*> &m,int target){
        
        if(root==NULL)
            return NULL;
            
        TreeNode * tNode =NULL;
            
        queue<TreeNode*> q;
        q.push(root);
        
        m[root]=NULL;
        
        while(!q.empty()){
            
            TreeNode * temp = q.front();
            q.pop();
            
            if(temp->val ==target ){
                
                tNode= temp;
            }
            
            if(temp->left){
                
                m[temp->left] = temp;
                q.push(temp->left);
            }
            
            if(temp->right){
                
                m[temp->right] = temp;
                q.push(temp->right);
            }
            
        }
        return tNode;
    }
  

  int Burn_the_Tree(TreeNode* root,map<TreeNode*,TreeNode*> &m){
      
      map<TreeNode*,bool> v;
      int time =0;
      queue<TreeNode*> q;
      q.push(root);
      
      while(!q.empty()){
          int f =0;
          int size = q.size();
          for(int i =0 ;i<size;i++){
            TreeNode * temp = q.front();
            q.pop();
            v[temp] = true;
            
            if(m[temp] && !v[m[temp]]){
                f=1;
                q.push(m[temp]);
                v[m[temp]] = true;   
            }
          
            if(temp->left && !v[temp->left]){
                f=1;
                q.push(temp->left);
                v[temp->left] = 1;
     
            }
          
            
            if(temp->right && !v[temp->right]){
                f=1;
                q.push(temp->right);
                v[temp->right] = true;
            }
          
          }
          if(f==1)
          time++;
           
      }
      
      return time;
  }
  
  
  
 
  
   
    int amountOfTime(TreeNode* root, int start) {
        
        map<TreeNode*,TreeNode*> m;
        TreeNode* tn = mapping(root ,m, start);
        return Burn_the_Tree(tn,m);
    }
};