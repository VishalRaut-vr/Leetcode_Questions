class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxcount = 0;

        vector<int> st(256, 0);
        int left = 0;

        for(int right=0; right<s.length(); right++){
            while(st[s[right]] != 0){
                st[s[left]]--;
                left++;
            }
            st[s[right]]++;
            maxcount = max(maxcount, right-left+1);
        }
        return maxcount;
    }
};