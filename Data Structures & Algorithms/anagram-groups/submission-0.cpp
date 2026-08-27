class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res;

        for(auto s : strs){
            string sortedS = s;
            sort(begin(sortedS), end(sortedS));

            res[sortedS].push_back(s);
        }
        vector<vector<string>> result;
        for(auto pair : res){
            result.push_back(pair.second);
        }
        return result;
    }
};
