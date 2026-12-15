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
    void Postorder(TreeNode* root,vector<int> &A){
	if(root==nullptr) return;
	    Postorder(root->left,A);
	    Postorder(root->right,A);
        A.push_back(root->val); 
    }
    int kthSmallest(TreeNode* root, int k) {
        vector<int>A;
        Postorder(root,A);
        sort(A.begin(),A.end());
        return A[k-1];
    }
};