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
    int solveUsingBottomUp(string s){
         vector<int> dp(s.length(),1);
         for(int i=1;i<s.length();i++){
             int ans = 0;
        if(s[i-1]=='0' && s[i]=='0'){
        return 0;
        }
        else if(s[i-1]!='0' && s[i]=='0'){
           
           if(s[i-1]=='1' || s[i-1]=='2'){
            if(i-2>=0){
            ans = ans + dp[i-2];
            }
            else{
                ans = ans+1;
            }
           }
           else{
            return 0;
           }
        }
        else if(s[i-1]=='0'&& s[i]!='0'){
            ans = ans + dp[i-1];
        }
        else{
            ans = ans + dp[i-1];
        
            if(s[i-1]=='1' || s[i-1]=='2' && s[i]<='6'){
                if(i-2>=0){
                ans = ans + dp[i-2];
                }
                else{
                    ans = ans+1;
                }
            }
        }
        dp[i] = ans;
         }
         return dp[s.length()-1];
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
        int ans = solveUsingBottomUp(s);
        return ans;
    }
};
