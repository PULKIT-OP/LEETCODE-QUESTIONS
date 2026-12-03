// Question Link: https://leetcode.com/problems/minimum-cost-to-reach-destination-in-time/description/

// Dont use unorderd_map and que of vector instead use what i have used, bcoz it was giving TLE in leetcode, but those method are also corrent
// METHOD 1: Using Dijkstra Algorithm

class Solution {
public:
    int minCost(int maxTime, vector<vector<int>>& edges, vector<int>& passingFees) {
        int n = passingFees.size();

        vector<vector<pair<int,int>>> adj(n);

        for(auto &e : edges){
            int u = e[0];
            int v = e[1];
            int t = e[2];

            adj[u].push_back({v,t});
            adj[v].push_back({u,t});
        }

        vector<vector<int>> dist(n, vector<int>(maxTime+1, INT_MAX));

        // {cost, time, node}
        priority_queue<
            tuple<int,int,int>,
            vector<tuple<int,int,int>>,
            greater<tuple<int,int,int>>
        > pq;

        dist[0][0] = passingFees[0];
        pq.push({passingFees[0], 0, 0});

        while(!pq.empty()){

            auto [cost, time, node] = pq.top();
            pq.pop();

            if(cost > dist[node][time]){
                continue;
            }

            if(node == n-1){
                return cost;
            }

            for(auto &[neigh, t] : adj[node]){
                int newTime = time + t;
                if(newTime > maxTime){
                    continue;
                }

                int newCost = cost + passingFees[neigh];
                if(newCost < dist[neigh][newTime]){
                    dist[neigh][newTime] = newCost;
                    pq.push({newCost, newTime, neigh});
                }
            }
        }

        return -1;
    }
};
