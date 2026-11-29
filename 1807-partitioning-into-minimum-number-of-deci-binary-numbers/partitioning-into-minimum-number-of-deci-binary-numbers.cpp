class Solution {
public:
    int minPartitions(string n) {
        int ans=0;
        for(int i=0;i<n.length();i++){
            int a=n[i]-'0';
            ans=max(ans,a);
        }
        return ans;
    }
};