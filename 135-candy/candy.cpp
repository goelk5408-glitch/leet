class Solution {
public:
    int candy(vector<int>& ratings) {
        int n=ratings.size();
        vector<int>a(n,1);
        int right=0,left=0;
        for(int i=1;i<n;i++){
            if(ratings[i]>ratings[i-1]){
                a[i]=a[i-1]+1;
            }
        }

        for(int i=n-2;i>=0;i--){
            if(ratings[i]>ratings[i+1]){
                a[i]=max(a[i],a[i+1]+1);
            }
        } int ans=0;
        for(int b:a){
           
            ans+=b;
            
        }
        return ans;
    }
};