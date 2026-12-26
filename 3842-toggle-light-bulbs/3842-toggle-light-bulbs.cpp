class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>vec(101,0);
        for(auto &x:bulbs){
            if(vec[x] == 1){
                vec[x] = 0;
            }
            else{
                vec[x] = 1;
            }
        }
        vector<int>ans;
        for(int i=0; i<101; i++){
            if(vec[i] == 1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};