class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int> mapping;
        int ans;
        for(int i=0;i<nums.size();i++){
            mapping[nums[i]]++;
            if(mapping[nums[i]]>(nums.size()/2)){
               ans = nums[i];
               break;
            }
        }
        return ans;
       
    }
};