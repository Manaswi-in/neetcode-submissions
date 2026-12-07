class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(auto s : strs) {
            //s.length gives length of the word
            //to_string converts digit to string
            res += to_string(s.length()) + "#" + s;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i=0;

        while(i<s.length()) {
            int hashPos = s.find('#',i);

            int len = stoi(s.substr(i,hashPos-i));

            string word = s.substr(hashPos + 1,len);

            res.push_back(word);

            i = hashPos + 1 + len;
        }
        return res;
    }
};
