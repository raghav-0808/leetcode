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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
           vector<vector<int>>ans;
           queue<TreeNode *>q;
           if(root==nullptr) return ans;

           q.push(root);
           bool flag=true;
           while(!q.empty()){
            int size=q.size();
            vector<int>level(size);
            int index=0;
            for(int i =0;i<size;i++){
                TreeNode *nod=q.front();
                q.pop();
                if(nod->left!=nullptr)q.push(nod->left);
                 if(nod->right!=nullptr)q.push(nod->right);
                 if(flag)index=i;
                else index=size-1-i;
            level[index]=nod->val;
            }
            flag=!flag;
            ans.push_back(level);
           }
           return ans;
    }
};