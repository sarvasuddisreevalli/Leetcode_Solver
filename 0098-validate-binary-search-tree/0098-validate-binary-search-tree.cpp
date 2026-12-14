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
    void inorder(TreeNode* root) {
        if(root==NULL) return;
        inorder(root->left);
        a.push_back(root->val);
        b.push_back(root->val);
        inorder(root->right);
    }
    vector<int>a;
    vector<int>b;
    bool isValidBST(TreeNode* root) {
        inorder(root);
        sort(b.begin(),b.end());
        for(int i=1;i<b.size();i++) if(b[i]==b[i-1]) return 0;
        if(a==b) return true;
        return false;
    }
};