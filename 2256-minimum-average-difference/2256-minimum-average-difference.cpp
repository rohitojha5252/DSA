class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>prefix(n+1);
        prefix[0] = nums[0];
        for(int i=1; i<n; i++){
            prefix[i] = prefix[i-1]+nums[i];
        }
        long long totalsum = accumulate(nums.begin(), nums.end(), 0LL);

        long long ans = LLONG_MAX;
        int ind = 0;

        for(int i=0 ; i<n; i++){
            long long leftAvg = prefix[i] / (i+1);
            long long rightAvg = 0;
            if(i != n-1) {
                rightAvg = (totalsum - prefix[i]) / (n-i-1);
            }
            if(ans > abs(leftAvg-rightAvg)){
                ans = abs(leftAvg-rightAvg);
                ind = i;
            }
        }

        return ind;

    }
};