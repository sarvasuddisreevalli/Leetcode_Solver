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
    TreeNode* actualBuild(vector<int>& preorder, vector<int>& postorder,int start,int end) {
        if(start>end) return nullptr;
        int a=preorder[idx++];
        TreeNode* head=new TreeNode(a);
        if(start==end) return head;
        int ii=mpp[preorder[idx]];
        head->left=actualBuild(preorder,postorder,start,ii);
        head->right=actualBuild(preorder,postorder,ii+1,end-1);
        return head;
    }
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        for(int i=0;i<postorder.size();i++) mpp[postorder[i]]=i;
        return actualBuild(preorder,postorder,0,postorder.size()-1);
    }
};