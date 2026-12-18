// Question Link: https://leetcode.com/problems/group-anagrams/description


// METHOD 1: Using Sorting + HashMap Method

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>> mp;
        for(int i = 0; i < n; i++){
            string temp = strs[i];
            sort(temp.begin(), temp.end());
            mp[temp].push_back(strs[i]);
        }

        vector<vector<string>> result;
        for(auto &e : mp){
            vector<string> temp;
            for(auto &it : e.second){
                temp.push_back(it);
            }

            result.push_back(temp);
        }

        return result;
    }
};


// METHOD 2: Using Non sorting Method

class Solution {
public:
    string generate(string &word){
        int arr[26] = {0};

        for(auto &ch : word){
            arr[ch - 'a']++;
        }

        string newWord = "";
        for(int i = 0; i < 26; i++){
            int freq = arr[i];
            if(freq > 0){
                newWord += string(freq, i + 'a');
            }
        }

        return newWord;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();

        vector<vector<string>> result;
        unordered_map<string, vector<string>> mp;

        for(int i = 0; i < n; i++){
            string word = strs[i];
            string newWord = generate(word);
            mp[newWord].push_back(word);
        }

        for(auto &it : mp){
            vector<string> temp;
            for(auto &word : it.second){
                temp.push_back(word);
            }
            result.push_back(temp);
        }

        return result;
    }
};
