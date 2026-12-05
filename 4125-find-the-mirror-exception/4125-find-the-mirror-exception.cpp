class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int>mp;
        for(auto &x: nums){
            mp[x] = 1;
        }
        int ans = -1;
        for(auto &x: nums){
            int n = x;
            int reverse = 0;
            while (n != 0) {
                int digit = n % 10;
                reverse = reverse * 10 + digit;
                n = n / 10;
            }
            if(mp.find(reverse) == mp.end()){
                ans = x;
                break;
            }
        }
        return ans;
    }
};