class Solution {
public:
    string minWindow(string s, string t) {

        if (t.length() > s.length())
            return "";

        unordered_map<char, int> mp;

        for (char ch : t) {
            mp[ch]++;
        }

        int i = 0, j = 0, start_i = 0;
        int reqcount = t.length();
        int minwin = INT_MAX;

        while (j < s.length()) {
            char ch = s[j];

            if (mp[ch] > 0) {
                reqcount--;
            }
            mp[ch]--;

            while (reqcount == 0) {
                int curr = j - i + 1;
                if (minwin > curr) {
                    minwin = curr;
                    start_i = i;
                }
                mp[s[i]]++;

                if (mp[s[i]] > 0) {
                    reqcount++;
                }
                i++;
            }
            j++;
        }
        return minwin == INT_MAX ? "" : s.substr(start_i, minwin);
    }
};