class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;

        for(int i = 0 ; i < strs.size() ; i++){
            string s = strs[i];
            sort(s.begin(),s.end());
            mp[s].push_back(strs[i]);
        }
          
       vector<vector<string>>groups;

          for(auto &it : mp){
            groups.push_back(it.second);
          }

          return groups;
    }
};
