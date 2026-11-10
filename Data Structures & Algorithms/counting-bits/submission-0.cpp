class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ones(n + 1);
        for (int i = 0; i < n+1; i++){
            int num = i; 
            while(num > 0){
                if(num & 1){
                    ones[i] ++;
                }
                num >>= 1;
            }
        }
        return ones; 
    }
    
};
