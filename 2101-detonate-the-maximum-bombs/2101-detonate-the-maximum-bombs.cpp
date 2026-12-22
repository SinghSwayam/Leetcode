class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& visited, int& curr){
        visited[node] = true;
        curr++;

        for(int ngbr : adj[node]){
            if(!visited[ngbr]){
                dfs(ngbr, adj, visited, curr);
            }
        }
    }

    int maximumDetonation(vector<vector<int>>& bombs) {
        int n = bombs.size();
        vector<vector<int>> adj(n);

        for(int i=0; i<n; i++){
            long long x1 = bombs[i][0];
            long long y1 = bombs[i][1];
            long long r1 = bombs[i][2];

            for(int j=0; j<n; j++){
                if(i == j) continue;

                long long x2 = bombs[j][0];
                long long y2 = bombs[j][1];

                long long dx = x1 - x2;
                long long dy = y1 - y2;

                if((dx*dx + dy*dy) <= r1*r1){
                    adj[i].push_back(j);
                }
            }
        }

        int ans = INT_MIN;
        for(int i=0; i<n; i++){
            int curr = 0;
            vector<int> visited(n+1, 0);

            dfs(i, adj, visited, curr);
            ans = max(ans, curr);
        }

        return ans;
    }
};