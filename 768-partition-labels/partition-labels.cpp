class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int>ans;
        vector<int>last(26, 0);

        for(int i = 0; i < s.length(); i++){
            last[s[i] - 'a'] = i;
        }

        int l = 0, r = 0;

        for(int i = 0; i < s.length(); i++){

            r = max(r, last[s[i] - 'a']);

            if(i == r){
                ans.push_back(r - l + 1);
                l = r + 1;
            }
        }

        return ans;
    }
};