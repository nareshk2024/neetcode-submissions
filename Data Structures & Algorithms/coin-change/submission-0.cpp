class Solution {
public:
    int solveUsingRecursion(vector<int>& coins,int amount,vector<int>& dp){
        //Base Case
        if(amount==0){
            return 0;
        }
        if(dp[amount]!=-1){
            return dp[amount];
        }
         int mini = INT_MAX;
        for(int i=0;i<coins.size();i++){
           
            if(coins[i]<=amount){
              int  recAns = solveUsingRecursion(coins,amount-coins[i],dp);
                if(recAns!=INT_MAX){
                    mini = min(mini,1+recAns);
                }
            }
        }
        dp[amount] = mini;
        return dp[amount];
    }
    int solveUsingTabulation(vector<int>& coins,int amount){
       int n = amount;
        vector<int> dp(n+1,0);
        for(int a=1;a<=amount;a++){
            int mini = INT_MAX;
        for(int i=0;i<coins.size();i++){
           
            if(coins[i]<=a){
                int recAns = 0;
                if(a-coins[i]>=0){
                     recAns = dp[a-coins[i]];
                }
                if(recAns!=INT_MAX){
                    mini = min(mini,1+recAns);
                }
            }
        }
        dp[a] = mini;
        }
        return dp[amount];
    }
    int coinChange(vector<int>& coins, int amount) {
        int index = 0;
      
        int ans = solveUsingTabulation(coins,amount);
        if(ans==INT_MAX){
            return -1;
        }
        return ans;
    }
};
