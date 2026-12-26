class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //map create kro {string, vector<string>}
        // strs par traverse kro ek string lo short kro shorted string take as a key for that key take str as value which goes inside vector<string>
        //take another string do same thing then we have key which is shorted and key contains all anagrams 
        vector<vector<string>> ans;
      map<string,vector<string>> mapping;
      for(auto str:strs){
        string key = str;
        sort(key.begin(),key.end());
        mapping[key].push_back(str);
      }
      for(auto it:mapping){
          ans.push_back(it.second);
      }
      return ans;
    }
};
