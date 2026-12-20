class Solution {
    int no(vector<int>& weights,int capacity){
        int k=1;
        int temp=0;
        for(int i=0;i<weights.size();i++){
            if(temp+weights[i]<=capacity){
                
                temp+=weights[i];

            }
            else{
                k++;
                temp=weights[i];
            }
        }return k;

    }
public:
    int shipWithinDays(vector<int>& weights, int days) {
       long long l =*max_element(weights.begin(),weights.end());
        long long  r=accumulate(weights.begin(),weights.end(),0);

        while(l<=r){
            int mid=(l+r)/2;
            int a=no(weights,mid);
         
            
            if(a<=days){
                r=mid-1;
            }
            if(a>days){
                l=mid+1;
            }
        }return l;
    }
};