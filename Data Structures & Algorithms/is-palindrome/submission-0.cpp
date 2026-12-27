class Solution {
public:
    bool isAlphaNumeric(char &ch){
        if(ch>='a' && ch<='z'){
            return true;
        }
        else if(ch>='A' && ch<='Z'){
            ch = ch -'A' + 'a';
            return true;
        }
        else if(ch>='0' && ch<='9'){
            return true;
        }
        else{
            return false;
        }
    }
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.length()-1;
        while(i<=j){
           char ch1 = s[i];
            char ch2 = s[j];
            if(isAlphaNumeric(ch1) && isAlphaNumeric(ch2)){
                if(ch1==ch2){
                    i++;
                    j--;
                }
                else{
                    return false;
                }
            }
            else if(!isAlphaNumeric(ch1) && isAlphaNumeric(ch2)){
                i++;
            }
            else if(!isAlphaNumeric(ch2) &&  isAlphaNumeric(ch1)){
                j--;
            }
            else{
               i++;
               j--;  
            }
        }
        return true;
    }
};
