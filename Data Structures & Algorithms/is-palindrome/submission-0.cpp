class Solution {
public:
    bool isPalindrome(string s) {
        string res = "";
        for(auto x : s) {
            if(isalnum(x)) {
                res += tolower(x);
            }
        }

        int left = 0;
        int right = res.length()-1;

        while(left < right) {
            if(res[left] != res[right]) return false;
            left++;
            right--;
        }
        return true;
    }
};
