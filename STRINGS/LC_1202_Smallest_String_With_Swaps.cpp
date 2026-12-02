// Question Link: https://leetcode.com/problems/smallest-string-with-swaps


// METHOD 1: Using sorting and DSU

class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int find(int x){
        if(parent[x] == x){
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y){
        if(rank[x] < rank[y]){
            parent[x] = y;
        }
        else if(rank[y] < rank[x]){
            parent[y] = x;
        }
        else{
            rank[y]++;
            parent[x] = y;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        parent.resize(n);
        rank.resize(n, 1);

        for(int i = 0; i < n; i++){
            parent[i] = i;
        }

        for(auto &p : pairs){
            int u = p[0];
            int v = p[1];

            int up = find(u);
            int vp = find(v);

            if(up != vp){
                Union(up, vp);
            }
        }

        unordered_map<int, vector<int>> mp;
        for(int i = 0; i < n; i++){
            int papaji = find(i);
            mp[papaji].push_back(i);
        }

        for(auto &[root, indexes] : mp){
            string chars;
            for(auto &idx : indexes){
                chars += s[idx];
            }

            sort(begin(chars), end(chars));

            for(int k = 0; k < indexes.size(); k++){
                int idx = indexes[k];
                s[idx] = chars[k];
            }
        }

        return s;
    }
};
