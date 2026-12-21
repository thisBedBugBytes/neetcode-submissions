#include <unordered_map>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>>seen;
        //  vector<string> temp;
        for(int i = 0; i < strs.size(); i++){
            string str = strs[i];
            sort(str.begin(), str.end());
            seen[str].push_back(strs[i]);
                
            

        }
        vector<vector<string>> ans;
        for(auto s: seen){
           
            ans.push_back(s.second);
        }
        return ans;
        
    }
};
