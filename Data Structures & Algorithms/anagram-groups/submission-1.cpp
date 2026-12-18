class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> grid; 
        for(string& s : strs){
            string key = s;
            sort(key.begin(), key.end());
            grid[key].push_back(s);
        }
        vector<vector<string>> returned;
        for(auto& p : grid){
            returned.push_back(move(p.second)); 
        }
        return returned;
        
    }
};
