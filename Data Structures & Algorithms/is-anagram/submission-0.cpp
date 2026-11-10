class Solution {
public:
    bool isAnagram(string s, string t) {
        // I can use a set, although you still need counts for this one as well 
        // I can use the lexicographical sums (although 2 loops for that one)
        // I can also use unordered map; this is the most viable solutions as I will be using O(n) space and O(n*n) time in a sense

        unordered_map<char, int> tracker; 
        for (char x : s){ 
            tracker[x] += 1; 
        }
        for(char y : t){
            tracker[y] -= 1;
        }
        for(auto pair : tracker){
            if(pair.second!=0) return false;
        }
        return true;
    }
};
