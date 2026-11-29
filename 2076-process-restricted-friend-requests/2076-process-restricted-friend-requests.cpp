class DisjointSet{
private:
    vector<int> size, parent;

public: 
    DisjointSet(int n){
        size.resize(n+1, 1);
        parent.resize(n+1);
        for(int i=0; i<=n; i++){
            parent[i] = i;
        }
    }

    int findParent(int node){
        if(node == parent[node])
            return node;
        
        return parent[node] = findParent(parent[node]);
    }

    void unionBySize(int u, int v){
        int ulp_u = findParent(u);
        int ulp_v = findParent(v);

        if(ulp_u == ulp_v) return;

        if(size[ulp_u] < size[ulp_v]){
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }else{
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisjointSet ds(n);
        vector<bool> res;

        for(auto& req : requests){
            int u = req[0];
            int v = req[1];

            int pu = ds.findParent(u);
            int pv = ds.findParent(v);

            if(pu == pv){
                res.push_back(true);
                continue;
            }

            bool valid = true;

            for(auto& r : restrictions){
                int a = ds.findParent(r[0]);
                int b = ds.findParent(r[1]);

                if ((a == pu && b == pv) ||
                    (a == pv && b == pu)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                ds.unionBySize(u, v);
                res.push_back(true);
            } else {
                res.push_back(false);
            }
        }
        return res;
    }
};