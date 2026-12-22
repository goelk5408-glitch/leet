class Solution {
    int farthest(vector<int>&arr,int k){
         int count=1;
        int a;
        for(int i=k-1;i>=0;i--){
            if(arr[i]>=count){
                a=i;
                count++;
            }
            else count++;
        }return a;
    }
public:
    int jump(vector<int>& nums) {
        int n=nums.size()-1;
        int step=0;
        
       
        while(n>0){
           n= farthest(nums,n);
            step++;
            
        }return step;
    }
};