class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int n = nums.size();
        int count = nums[0];
        int max = 0;
        for(int i=0; i<n-1; i++){
            int j=i+1;
            if(nums[j] > nums[i]){
                count = count + nums[j];
            }
            else{
                if(count > max){
                    max = count;
                }
                count = nums[j];
            }
        }
        if(count > max){
            max = count;
        }
        return max;
    }
};