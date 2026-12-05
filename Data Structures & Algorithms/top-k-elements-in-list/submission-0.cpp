class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        priority_queue<pair<int,int>> pq;
        vector<int> res;

        for(auto i : nums) {
            mp[i]++;
        }

        for(auto& j : mp) {
            pq.push({j.second,j.first});
        }

        while(k--) {
            //it gives the whole pair
            pair<int,int> front = pq.top();
            int num = front.second;
            res.push_back(num);
            pq.pop();
        }

        return res;
    }
};
