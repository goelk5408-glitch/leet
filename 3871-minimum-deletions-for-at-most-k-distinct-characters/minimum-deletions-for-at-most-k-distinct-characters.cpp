class Solution {
public:
    int minDeletion(string s, int k) {
        int b=0;
        vector<int>freq(26,0);
        for(char c:s){
            freq[c-'a']++;
        }
        int count=0;
    for(int a:freq){
        if (a>0){
            count++;
        }
    }
    if(count<k){
        return 0;
    }
    else {
     b= count-k;
    }int ans=0;
    sort(freq.begin(),freq.end());
   
        for(int i=0;i<freq.size()&&b>0;i++){
            if(freq[i]==0){
                continue;
            }
            else{ans+=freq[i];
            
            b--;
                
            }
        }
    return ans;
    }
};