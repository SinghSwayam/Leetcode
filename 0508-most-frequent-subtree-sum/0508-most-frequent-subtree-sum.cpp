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
    int solve(TreeNode* root, unordered_map<int,int>& frequency, int& maxFreq){
        if(root == NULL){
            return 0;
        }

        int leftSum = solve(root->left, frequency, maxFreq);
        int rightSum = solve(root->right, frequency, maxFreq);

        int currSum = root->val + leftSum + rightSum;

        frequency[currSum]++;
        maxFreq = max(maxFreq, frequency[currSum]);

        return currSum;
    }

    vector<int> findFrequentTreeSum(TreeNode* root) {
        unordered_map<int,int> frequency;
        int maxFreq = 0;

        solve(root, frequency, maxFreq);

        vector<int> ans;

        for(auto [num, freq] : frequency){
            if(freq == maxFreq){
                ans.push_back(num);
            }
        }

        return ans;
    }
};