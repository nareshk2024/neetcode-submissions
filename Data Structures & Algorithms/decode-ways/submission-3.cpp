class Solution {
public:
    int solveUsingRecursionMem(string &s,int index,vector<int> &dp){
        //Base Case
        if(index<=0){
            return 1;
        }
        if(dp[index]!=-1){
            return dp[index];
        }
        int ans = 0;
        if(s[index-1]=='0' && s[index]=='0'){
        return 0;
        }
        else if(s[index-1]!='0' && s[index]=='0'){
           if(s[index-1]=='1' || s[index-1]=='2'){
            ans = ans + solveUsingRecursionMem(s,index-2,dp);
           }
           else{
            return 0;
           }
        }
        else if(s[index-1]=='0'&& s[index]!='0'){
            ans = ans + solveUsingRecursionMem(s,index-1,dp);
        }
        else{
            ans = ans + solveUsingRecursionMem(s,index-1,dp);
            if(s[index-1]=='1' || s[index-1]=='2' && s[index]<='6'){
                ans = ans + solveUsingRecursionMem(s,index-2,dp);
            }
        }
        dp[index] = ans;
        return dp[index];
    }
    int numDecodings(string s) {
        //agar Starting me 0 aa gya to invalid hai
        if(s[0]=='0'){
            return 0;
        }
        //aghar size 1 hai to only 1 way hai
        if(s.length()==1){
            return 1;
        }
        int index  = s.length()-1;
        vector<int> dp(s.length()+1,-1);
        int ans = solveUsingRecursionMem(s,index,dp);
        return ans;
    }
};
