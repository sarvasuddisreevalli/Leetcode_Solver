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
    unordered_map<int,int>mpp;
    int idx=0;
    TreeNode* actualBuild(vector<int>& preorder, vector<int>& inorder,int start,int end) {
        if(start>end) return nullptr;
        int a=preorder[idx++];
        TreeNode* head=new TreeNode(a);
        head->left=actualBuild(preorder,inorder,start,mpp[a]-1);
        head->right=actualBuild(preorder,inorder,mpp[a]+1,end);
        return head;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++) mpp[inorder[i]]=i;
        return actualBuild(preorder,inorder,0,inorder.size()-1);
    }
};