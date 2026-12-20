class Solution {
    bool check(vector<int>& freq){
    for(int i=0; i<26; i++){
        if(freq[i]!=0)
            return false;
    }
    return true;
}
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length()>s2.length()) return false;
       int n=s1.length();
       vector<int>freq(26,0);
       for(int i=0;i<n;i++){
        freq[s1[i]-'a']++;
       } 
       int l=0,r=0;
       while(r<n){
        freq[s2[r]-'a']--;
        r++;
       }
       if (check(freq)){
        return true;
       }
       else{
        while(r<s2.length()){
            freq[s2[r]-'a']--;
            r++;
            
            freq[s2[l]-'a']++;
            l++;
            if (check(freq)==true){
                return true;
            }
        }
       }return false;
    }
};