class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>ans(n,-1);
        if (n<=2*k){
            return ans;
        }
        else {
            long long sum=0;
            int radius=0;
            int l=0,r=0;
            while(r<=2*k){
              sum+=nums[r];
              r++;
            }
            int i=0;
            radius =sum/(2*k+1);
            ans[k+i]=radius;
            while(r<n){
                sum+=nums[r];
                sum-=nums[l];
                l++;
                r++;
                i++;
                radius =sum/(2*k+1);
            ans[k+i]=radius;
            }
        }
        return ans;
    }
};