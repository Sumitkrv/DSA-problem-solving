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
    void sortedOrder(TreeNode* root, vector<int> &temp){
        if(root==NULL) return;
        sortedOrder(root->left, temp);
        temp.push_back(root->val);
        sortedOrder(root->right, temp);
    }
    bool findTarget(TreeNode* root, int k) {
        vector<int> temp;
        sortedOrder(root, temp);
        int i=0, j=temp.size()-1;
        while(i<j){
            if(temp[i]+temp[j]==k){
                return true;
            }
            else if(temp[i]+temp[j]<k){
                i++;
            }
            else{
                j--;
            }
        }
        return false;

    }
};