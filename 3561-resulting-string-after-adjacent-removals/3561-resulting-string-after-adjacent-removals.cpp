class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(auto &x: s){
            if(st.size() == 0)st.push(x);
            else if(st.top() == x+1 || st.top() == x-1){
                st.pop();
            }
            else if(x == 'z' && st.top() == 'a' || x == 'a' && st.top() == 'z'){
                st.pop();
            }
            else{
                st.push(x);
            }
        }
        string ans = "";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};