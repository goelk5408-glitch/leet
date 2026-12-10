class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;

        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(int j=0;j<operations.size();j++){
            int  old=operations[j][0];
            int ne=operations[j][1];
            nums[mp[old]]=ne;
            int x=mp[old];
            mp.erase(old);
            mp[ne]=x;
        }
        return nums;
    }
};