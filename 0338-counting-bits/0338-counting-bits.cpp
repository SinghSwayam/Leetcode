class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        for(int i=0; i<=n; i++){
            int setBits = 0;
            int num = i;
            while(num){
                if(num & 1){
                    setBits++;
                }
                num = num >> 1;
            }
            ans.push_back(setBits);
        }
        return ans;
    }
};