class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen;
        int best = 0;

        for(auto num : nums) {
            seen.insert(num);
        }

        for(auto i : seen) {
            if(seen.count(i-1)) continue;

            int curr = i;
            int len = 1;

            while(seen.count(curr+1)) {
                curr++;
                len++;
            }
            best = max(len,best);
        }
        return best;
    }
};
