class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> output(n + 1, 0); 
        for (int i = 0; i < n+1; i++){
            int m = i; 
            while(m != 0){
                if (m & 1) output[i] += 1;
                m >>= 1;
            }
        }
        return output;
    }
    
};
