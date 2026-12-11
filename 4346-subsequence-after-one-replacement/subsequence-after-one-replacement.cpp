class Solution {
    //check krne ke liye function 
    bool already(string a,string b){
          int l1=0,r1=0,l2=0,r2=0;
          while(r1<a.length()&&r2<b.length()){
            if(a[r1]==b[r2]){
                r1++;
                r2++;
            }
            else if (a[r1]!=b[r2]){
                r2++;
            }
          }
          if(r1==a.length()){
            return true;
          }
          return false;
    }
public:
    bool canMakeSubsequence(string s, string t) {
       //length choti hui t ki toh false 
        if (s.length()>t.length()){
            return false;
        }
        //check if it is already a subsequence
        bool a=already(s,t);
        if (a==true){
            return true;
        }
        else if(a==false){
        //already nhi hai but kya bn skti hai ek change krke wala case
       int n = s.size();
       int m = t.size();
       vector<int> left(n, -1);
       int i = 0;  // s ka next character jo match karna hai
       for (int j=0; j < m && i < n; j++) {
           if (s[i]==t[j]) {
             left[i] = j;  // s[0 to i] ka match t ke index j par complete hua
             i++;
             }
        }
        vector<int>right(n,-1);
         i=n-1;
        for(int j=m-1;j>=0&& i>=0;j--){
            if(s[i]==t[j]){
                right[i]=j;
                i--;
            }
        }
       for (int i = 0; i < n; i++) {
    int leftPos = (i == 0) ? -1 : left[i - 1];
    int rightPos = (i == n - 1) ? m : right[i + 1];

    if (i > 0 && leftPos == -1) continue;
    if (rightPos == -1) continue;

    if (rightPos - leftPos >= 2) {
        return true;
    }
}
      }return false;
    }
};