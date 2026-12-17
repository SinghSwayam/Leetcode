class Solution {
    vector<int> sieve(int n){
        vector<bool> prime(n+1,true);
        prime[0] = false;
        prime[1] = false;

        for(int i=2;i*i<=n;i++){
            if(prime[i]){
                for(int j=i*i;j<=n;j+=i){
                    prime[j] = false;
                }
            }
        }

        vector<int> ans;
        for(int i=2;i<=n;i++){
            if(prime[i]) ans.push_back(i);
        }

        return ans;
    }

public:
    int nonSpecialCount(int l, int r) {
        int limit = sqrt(r);
        vector<int> primes = sieve(limit);

        int special = 0;
        for (int p : primes) {
            int sq = p * p;

            if (sq >= l && sq <= r) {
                special++;
            }
        }

        return (r-l+1) - special;
    }
};