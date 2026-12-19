class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> seen;
        vector<vector<string>> res;
        for(string s : strs)
        {
            string temp = s;
            sort(temp.begin(),temp.end());
            seen[temp].push_back(s);
        }

        for(auto pair : seen)
        {
            res.push_back(pair.second);
        }
        return res;
    }
};
