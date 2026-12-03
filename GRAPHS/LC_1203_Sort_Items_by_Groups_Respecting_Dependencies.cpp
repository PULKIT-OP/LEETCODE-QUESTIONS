// Question Link: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/description


// METHOD 1: Using Topological Sort

class Solution {
public:
    vector<int> toposort(unordered_map<int, vector<int>> &item_graph, vector<int> &inDegree){
        queue<int> q;
        for(int i = 0; i < inDegree.size(); i++){
            if(inDegree[i] == 0){
                q.push(i);
            }
        }
        vector<int> result;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            result.push_back(node);

            for(auto &e : item_graph[node]){
                inDegree[e]--;
                if(inDegree[e] == 0){
                    q.push(e);
                }
            }
        }

        return result.size() == item_graph.size() ? result : vector<int>();
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i = 0; i < n; i++){
            if(group[i] == -1){
                group[i] = m++;
            }
        }

        unordered_map<int, vector<int>> item_graph;
        vector<int> itemIndegree(n, 0);

        for(int i = 0; i < n; i++){
            item_graph[i] = vector<int>();
        }
        unordered_map<int, vector<int>> group_graph;
        vector<int> groupIndegree(m, 0);

        for(int i = 0; i < m; i++){
            group_graph[i] = vector<int>();
        }

        for(int i = 0; i < n; i++){
            for(int &prev : beforeItems[i]){
                item_graph[prev].push_back(i);
                itemIndegree[i]++;

                if(group[prev] != group[i]){
                    int prevItemGroup = group[prev];
                    int currItemGroup = group[i];

                    group_graph[prevItemGroup].push_back(currItemGroup);
                    groupIndegree[currItemGroup]++;
                }
            }
        }

        vector<int> itemOrder = toposort(item_graph, itemIndegree);
        vector<int> groupOrder = toposort(group_graph, groupIndegree);

        unordered_map<int, vector<int>> groupToItemInOrder;
        for(auto &item : itemOrder){
            int itemGroup = group[item];
            groupToItemInOrder[itemGroup].push_back(item);
        }

        vector<int> result;
        for(auto &e : groupOrder){
            for(auto &ele : groupToItemInOrder[e]){
                result.push_back(ele);
            }
        }

        return result;
    }
};
