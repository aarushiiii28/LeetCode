class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {

        vector<vector<int>> adj(n);

        for (auto it : connections) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        vector<int> vis(n, 0);

        int components = 0;
        int extraEdges = 0;

        for (int i = 0; i < n; i++) {

            if (!vis[i]) {

                components++;

                queue<int> q;
                q.push(i);
                vis[i] = 1;

                int nodes = 0;
                int degreeSum = 0;

                while (!q.empty()) {

                    int node = q.front();
                    q.pop();

                    nodes++;
                    degreeSum += adj[node].size();

                    for (auto it : adj[node]) {

                        if (!vis[it]) {
                            vis[it] = 1;
                            q.push(it);
                        }
                    }
                }

                int edges = degreeSum / 2;

                extraEdges += edges - nodes + 1;
            }
        }

        if (extraEdges >= components - 1) {
            return components - 1;
        }

        return -1;
    }
};