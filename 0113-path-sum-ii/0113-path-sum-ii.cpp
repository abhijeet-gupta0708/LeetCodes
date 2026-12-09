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
    void pre(TreeNode* root, int targetSum,vector<vector<int>>&path,vector<int>&temp,long long sum)
    {
        if(!root)return ;

        sum+=root->val;
        temp.push_back(root->val);
        if(!root->left && !root->right)
        {
            if(sum==targetSum)
            {
                path.push_back(temp);
                temp.pop_back();
                return ;
            }
        }

        pre(root->left,targetSum,path,temp,sum);
        pre(root->right,targetSum,path,temp,sum);
        sum-=root->val;
        temp.pop_back();
        
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {

        vector<vector<int>> path;
        vector<int>temp;
        long long sum=0;
        pre(root,targetSum,path,temp,sum);
        return path;
        
    }
};