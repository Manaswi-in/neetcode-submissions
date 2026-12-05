class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //key is string and value is vector<string> (all the words that share that label)
        unordered_map<string,vector<string>> groups;

        for(string word : strs) {
            string key = word;
            sort(key.begin(),key.end());

            groups[key].push_back(word);
        }

        vector<vector<string>> res;
        for(auto& g : groups) {
            res.push_back(g.second);
        }
        return res;
    }
};
