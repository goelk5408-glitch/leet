class Solution {
    long long tillk(long long k,long long a,long long b,long long c){
        long long count=k/a+k/b+k/c-k/lcm(a,b)-k/lcm(b,c)-k/lcm(c,a)+k/lcm(a,lcm(b,c));
        return count;
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
         long long low =0;
        long long high=2e9;
        while(low<=high){
            long long  mid=(low+high)/2;
            if (tillk(mid,a,b,c)<n){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }return low;
    }
};