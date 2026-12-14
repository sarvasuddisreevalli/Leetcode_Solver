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
    TreeNode* actualBuild(vector<int>& inorder, vector<int>& postorder,int start,int end) {
        if(start>end) return nullptr;
        int a=postorder[idx--];
        TreeNode* head=new TreeNode(a);
        head->right=actualBuild(inorder,postorder,mpp[a]+1,end);
        head->left=actualBuild(inorder,postorder,start,mpp[a]-1);
        return head;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for(int i=0;i<inorder.size();i++) mpp[inorder[i]]=i;
        idx=postorder.size()-1;
        return actualBuild(inorder,postorder,0,inorder.size()-1);
    }
};