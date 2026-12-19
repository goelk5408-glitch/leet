class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string a={};
        for(int k=0;k<words.size();k++){
            if( s==a+words[k]){
                return true;
            }
            a=a+words[k];
        }
        return false;
    }
};