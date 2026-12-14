class Solution {
public:
    string replaceDigits(string s) {
        char last;
        int n = s.size();
        for(int i=0; i<n; i++){
            if(s[i]>='a' && s[i]<='z'){
                last = s[i];
                continue;
            }
            else{
                s[i] = char(int(last) + (s[i]-'0'));
            }
        }
        return s;
    }
};