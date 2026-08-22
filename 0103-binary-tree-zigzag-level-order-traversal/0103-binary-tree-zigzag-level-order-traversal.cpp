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
        vector<vector <int>> ans;
        if(!root) return ans;
        stack <TreeNode*> currlevel;
        stack <TreeNode*> nextlevel;
        currlevel.push(root);
        bool lefttoright=true;
        while(!currlevel.empty()){
            int n=currlevel.size();
            vector <int> levels;
            for(int i=0;i<n;i++){
                TreeNode* node=currlevel.top();
                currlevel.pop();
                levels.push_back(node->val);
                if(lefttoright){
                    if(node->left) nextlevel.push(node->left);
                    if(node->right) nextlevel.push(node->right);

                }
                else{
                    if(node->right) nextlevel.push(node->right);
                    if(node->left) nextlevel.push(node->left);
                }
            }
            swap(currlevel,nextlevel);
            lefttoright=!lefttoright;
            ans.push_back(levels);
        }
        return ans;
    }
};