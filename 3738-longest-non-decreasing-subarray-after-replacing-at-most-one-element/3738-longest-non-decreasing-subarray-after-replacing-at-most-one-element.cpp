class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int maxcons = 1;
        int len = 1;
        for(int i=1; i<n; i++){
            if(nums[i]>=nums[i-1]){
                len++;
            }
            else{
                len = 1;
            }
            maxcons = max(maxcons, min(len+1, n));
        }
        int result = 1;
        for(int i=1; i+1< n; i++){
            if(nums[i] == nums[i-1])continue;
            if(nums[i]>=nums[i-1] && nums[i]<=nums[i+1])continue;
            int left = 0;
            if(nums[i+1] >= nums[i-1]){
                left = 1;
                for(int j=i-1; j>=1 && nums[j] >=nums[j-1]; j--){
                    left++;
                }
            }
            int right = 0;
            if(nums[i+1] >= nums[i-1]){
                right = 1;
                for(int j=i+1; j+1<n && nums[j] <= nums[j+1]; j++){
                    right++;
                }
            }
            
            result = max(result, left+right+1);
        }
        return max(maxcons, result);
    }
};
