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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
          vector<vector<int>>ans;
        queue<TreeNode *>q;
         if(root==nullptr)return ans;
        q.push(root);
        while(!q.empty())
        {
            vector<int>level;
            int size=q.size();
            for(int i =0;i<size;i++){
              TreeNode *nod=q.front();
              q.pop();
              if(nod->left!=nullptr)q.push(nod->left);
               if(nod->right!=nullptr)q.push(nod->right);

               level.push_back(nod->val);
            }
            ans.push_back(level);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};