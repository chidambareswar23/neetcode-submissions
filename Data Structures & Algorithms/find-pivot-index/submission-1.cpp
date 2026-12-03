class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;
        for (int x : nums) {
            totalSum += x;
        }
        
        int lsum = 0;
        for (int i = 0; i < n; i++) {
            int rsum = totalSum - lsum - nums[i];
            if (lsum == rsum) {
                return i;
            }
            lsum += nums[i];
        }
        
        return -1;
    }
};