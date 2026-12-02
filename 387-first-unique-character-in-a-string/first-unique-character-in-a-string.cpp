class Solution {
public:
    int firstUniqChar(string s) {
        vector<int>st(26,0);
        for(int i=0;i<s.length();i++){
            st[s[i]-'a']++;
        }
        int ans=INT_MAX;
        for(int i=0;i<s.length();i++){
            if (st[s[i]-'a']==1){
                ans=min(ans,i);
            }
        }
        return ans==INT_MAX?-1:ans;
    }
};