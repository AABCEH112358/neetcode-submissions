class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> tracking_grid; 
        for(char S : s){ 
            tracking_grid[S] += 1;
        }
        for(char T : t){
            tracking_grid[T] -= 1; 
        }
        for(auto pair : tracking_grid){
            if(pair.second != 0) return false;
        }

        return true; 
    }
};
