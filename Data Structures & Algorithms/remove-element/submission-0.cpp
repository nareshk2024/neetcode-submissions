class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0;
        int j = 1;
        while(j<nums.size() &&i<nums.size()){
            if(nums[i]==val && nums[j]!=val){
                swap(nums[i],nums[j]);
                i++;
                j++;
            }
            else if(nums[i]==val && nums[j]==val){
                j++;
            }
            else if(nums[i]!=val && nums[j]!=val){
                i++;
                j++;
            }
            else{
                i++;
                j++;
            }
        }
        int count = 0;
       for(int i=0;i<nums.size();i++){
           if(nums[i]!=val){
            count++;
           }
           else{
            break;
           }
       }
       return count;
    }
};