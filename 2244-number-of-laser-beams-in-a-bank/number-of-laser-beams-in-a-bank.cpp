class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        int prev=0;
        int current=0;
        int total=0;
        for(int i=0;i<bank.size();i++){
            for(int j=0;j<bank[i].length();j++){
                if(bank[i][j]-'0'==1){
                    current++;
                }
                else continue;
            }
            if(current>0){
                total+=current*prev;
                prev=current;
                current=0;
            }
            else continue;
            
        }
        return total;
    }
};