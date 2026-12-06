class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string>parts;
        for (int num:nums) {
            parts.push_back(to_string(num));
        }
        sort(parts.begin(), parts.end(),
                  [](string a,string b) {
                      return a+b>b+a;
                  });

        if (parts[0]=="0") 
        return "0";

        string ans;
        for(string part:parts) {
            ans+=part;
        }
        return ans;
    }
};