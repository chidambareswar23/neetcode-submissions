class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = nums.size();
        int p=0;
        for(int i=0; i<k; i++){
            if(nums[i] != val){
                nums[p] = nums[i];
                p++;
            }
        }
        return p;
    }
};