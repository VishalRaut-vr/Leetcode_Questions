class Solution {
public:
    void rotate(vector<int>& nums, int k) {
      
        k = k % nums.size();
        
        //step1: reverse the entire array
        reverse(nums.begin(), nums.end());

        //step2: reverse the first k elements
        reverse(nums.begin(), nums.begin() + k);

        //step3: reverse the remaining elements
        reverse(nums.begin() + k, nums.end());
    }
};