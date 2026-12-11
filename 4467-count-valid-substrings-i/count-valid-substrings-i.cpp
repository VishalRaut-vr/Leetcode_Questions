class Solution {
public:
    long long countValidSubstrings(string s) {
        
        int left = 0;
        long long ans = 0;

        for(int r=0; r<s.length(); r++){

            if(r >= 2 && s[r-2] == 'a' && s[r-1] == 'b' && s[r] == 'c'){
                
                left = max(left, r-1);
            }

            ans += r - left + 1;
        }

        return ans;
    }
};