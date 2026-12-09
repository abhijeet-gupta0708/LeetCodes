/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool ans=false;
   
    void pre(TreeNode* root, int targetSum, long long &sum)
    {
        if(!root)
        {   
             return ;
        }
        
        sum+=root->val;
        if(!root->left && !root->right)
        {
            if(sum==targetSum)
            {

        ans=true;
        return ;
            }
        }

        pre(root->left,targetSum,sum);
        pre(root->right,targetSum,sum);
        sum-=root->val;


    }
    bool hasPathSum(TreeNode* root, int targetSum) {
         long long sum=0;

        pre(root,targetSum,sum);

        return ans;


        
    }
};