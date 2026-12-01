class Solution {
public:
    void solve(int start, int k, int target, vector<int>& curr, vector<vector<int>>& ans){
        if (k == 0) {
            if (target == 0) {
                ans.push_back(curr);
            }
            return;
        }

        for (int i = start; i <= 9; i++) {
            if (i > target) break;
            curr.push_back(i);
            solve(i + 1, k - 1, target - i, curr, ans);
            curr.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> curr;
        vector<vector<int>> ans;
        solve(1, k, n, curr, ans);

        return ans;
    }
};