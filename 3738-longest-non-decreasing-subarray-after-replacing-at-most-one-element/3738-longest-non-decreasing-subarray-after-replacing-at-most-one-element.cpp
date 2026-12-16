class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n, 1);
        vector<int> suff(n, 1);

        for(int i=1; i<n; i++){
            if(nums[i-1] <= nums[i]){
                pref[i] = pref[i-1] + 1;
            }

            if(nums[n-i-1] <= nums[n-i]){
                suff[n-i-1] = suff[n-i] + 1;
            }
        }

        int maxi = max(
            *max_element(pref.begin(), pref.end()), 
            *max_element(suff.begin(), suff.end())
        );

        for(int i=0; i<n; i++){
            int left = (i > 0) ? pref[i-1] : 0;
            int right = (i < n-1) ? suff[i+1] : 0;

            if(i > 0 && i < n-1 && nums[i-1] <= nums[i+1]){
                maxi = max(maxi, left + right + 1);
            }else{
                maxi = max(maxi, left + 1);
                maxi = max(maxi, right + 1);
            }
        }

        return maxi;
    }
};