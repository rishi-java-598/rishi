vector inorderTraversal(TreeNode *root)
{
    vector inorder;
    TreeNode *current = root;
    
    while (current != NULL)
    {
        if (current->left == NULL)
        {
            inorder.push_back(current->val);
            current = current->right;
        }
        else
        {
            TreeNode *prev = current->left;
            while (prev->right && prev->right != current)
            {
                prev = prev->right;
            }
            if (prev->right == NULL)
            {
                prev->right = current;
                current = current->left;
            }
            else
            {
                prev->right = NULL;
                inorder.push_back(current->val);
                current = current->right;
                
            }
        }
    }
    return inorder;
}