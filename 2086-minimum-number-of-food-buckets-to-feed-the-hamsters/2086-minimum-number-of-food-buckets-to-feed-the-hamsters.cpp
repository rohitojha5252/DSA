
// class Solution {
// public:
//     int ans = INT_MAX;

//     void solve(int ind, unordered_map<int, int> mp,
//                int used, string hamsters) {

//         if (used >= ans) return;

//         if (ind == hamsters.size()) {
//             ans = min(ans, used);
//             return;
//         }

//         if (hamsters[ind] == '.') {
//             solve(ind + 1, mp, used, hamsters);
//             return;
//         }

//         if ((ind > 0 && mp.find(ind - 1) != mp.end()) ||
//             (ind + 1 < hamsters.size() &&
//              mp.find(ind + 1) != mp.end())) {

//             solve(ind + 1, mp, used, hamsters);
//             return;
//         }

//         if (ind + 1 < hamsters.size() &&
//             hamsters[ind + 1] == '.' &&
//             mp.find(ind + 1) == mp.end()) {

//             auto temp = mp;
//             temp[ind + 1] = 1;

//             solve(ind + 1, temp, used + 1, hamsters);
//         }

//         if (ind - 1 >= 0 &&
//             hamsters[ind - 1] == '.' &&
//             mp.find(ind - 1) == mp.end()) {

//             auto temp = mp;
//             temp[ind - 1] = 1;

//             solve(ind + 1, temp, used + 1, hamsters);
//         }
//     }

//     int minimumBuckets(string hamsters) {
//         ans = INT_MAX;

//         unordered_map<int, int> mp;
//         solve(0, mp, 0, hamsters);

//         return ans == INT_MAX ? -1 : ans;
//     }
// };

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0;

        vector<int>vec(hamsters.size(),0);
        for(int i=0; i<hamsters.size(); i++){
            if(hamsters[i] == 'H'){
                if(i-1>=0 && vec[i-1] == 1){
                    continue;
                }
                else if(i+1 < hamsters.size() && hamsters[i+1] == '.'){
                    vec[i+1] = 1;
                    ans++;
                }
                else if(i-1>=0  && hamsters[i-1] == '.'){
                    vec[i-1] = 1;
                    ans++;
                }
                else{
                    return -1;
                }
            }
        }
        return ans;
    }
};
