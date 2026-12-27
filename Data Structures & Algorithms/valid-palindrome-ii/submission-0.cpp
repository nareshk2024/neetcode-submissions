class Solution {
public:
    bool solve(int i,int j,string s){
         while(i<=j){
            if(s[i]==s[j]){
                i++;
                j--;
            }
            else{
                return false;
            }
         }
         return true;
    }
    bool validPalindrome(string s) {
       int i = 0;
       int j = s.length()-1;
       while(i<j && s[i]==s[j]){
             i++;
             j--;
       }
       bool ans;
       if(i==j){
       ans = true;
       }
       else{
         ans = solve(i+1,j,s) || solve(i,j-1,s);
       } 
       return ans;
    }
};