class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;

        vector<int> sA(26,0);
        vector<int> tA(26,0);

        for(int i=0; i<s.length(); i++) {
            sA[s[i]-'a']++;
            tA[t[i]-'a']++;
        }

        for(int i=0; i<26; i++) {
            if(sA[i] != tA[i]) return false;
        }
        return true;
    }
};
