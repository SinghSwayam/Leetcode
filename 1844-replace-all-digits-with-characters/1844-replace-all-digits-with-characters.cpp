class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string ans;
        
        for(int i=0; i<n; i++){
            if(s[i] >= 'a' && s[i] <= 'z'){
                ans.push_back(s[i]);
            }else{
                ans.push_back(ans[i-1] + (s[i] - '0'));
            }
        }

        return ans;
    }
};