// Question Link: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/description

// METHOD 1: Using BITMASK DP + Topological sort logic (indegree)

class Solution {
public:
    vector<int> dp;
    int solve(int mask, int n, unordered_map<int, vector<int>> &adj, vector<int> &inDegree, vector<int> &score){
      // base case, checking if we have explored all the nodes then we cant get any more profit so return 0 profit
        if(mask == (1 << n)-1){
            return 0;
        }
      // if this case is already visited then return it --> DP logic
        if(dp[mask] != -1){
            return dp[mask];
        }
        int pos = __builtin_popcount(mask) + 1;  // getting the position of this current node that we gonna check
        int maxProfit = INT_MIN;  // maximum profit for this node
        for(int i = 0; i < n; i++){
          // check if this node is already visited or not
            if(mask & (1 << i)){
                continue;
            }
          // check if this node has inDegree zero or not
            if(inDegree[i] != 0){
                continue;
            }
          // Now that we know, current node is not visited and it has inDegree zero, so
          // Now, for each neighbour of current node, Decrease its Indegree
            for(auto &child : adj[i]){
                inDegree[child]--;
            }
          // find out maxProfit        curr node score  + further traversal with marking current node visited
            maxProfit = max(maxProfit, (score[i] * pos) + solve(mask | (1 << i), n, adj, inDegree, score));

          // Now increment current node's neighbour's inDegree
            for(auto &child : adj[i]){
                inDegree[child]++;
            }
        }

      // finally return the final answer
        return dp[mask] = maxProfit;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        unordered_map<int, vector<int>> adj;  // adj list
        vector<int> inDegree(n, 0);  // storing InDegree of each node
        for(auto &e : edges){
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            inDegree[v]++;
        }

        dp.resize((1 << n) - 1, -1);

        return solve(0, n, adj, inDegree, score);  // bitmask(visited nodes), n, adjList, inDegree, score 
    }
};
