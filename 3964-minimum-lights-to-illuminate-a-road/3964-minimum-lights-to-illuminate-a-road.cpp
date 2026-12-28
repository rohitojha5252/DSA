class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> pre(n), suff(n);

        for (int i = 0, reach = 0; i < n; i++) {
            reach = max(reach - 1, lights[i] ? lights[i] + 1 : 0);
            pre[i] = reach;
        }
        for (int i = n - 1, reach = 0; i >= 0; i--) {
            reach = max(reach - 1, lights[i] ? lights[i] + 1 : 0);
            suff[i] = reach;
        }

        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (pre[i] <= 0 && suff[i] <= 0) {
                cnt++;
                i += 2;   // i, i+1, i+2 are now lit
            }
        }
        return cnt;
    }
};