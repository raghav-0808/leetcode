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
    vector<int> rightSideView(TreeNode* root) {
        vector<int>ans;
        if(root==nullptr) return ans;
        queue<TreeNode *>q;
        q.push(root);
        while(!q.empty()){
            vector<int>level;
            int size=q.size();
            for(int i=0;i<size;i++){
                TreeNode* nod=q.front();
                q.pop();
                if(nod->left!=nullptr)q.push(nod->left);
                if(nod->right!=nullptr)q.push(nod->right);
                if(i==size-1){
                    ans.push_back(nod->val);
                }
                level.push_back(nod->val);
            }
        }
        return ans;
    }
};