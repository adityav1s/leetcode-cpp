class Solution {
    public:
    vector<int> twoSum(vector<int>& sum, int target){
        int n = sum.size();
        
        for(int i = 0; i < n; i++){
            for(int j = i; j < n; j++){
                if(i != j && sum[i] + sum[j] == target){
                    return {i, j};
                }
            }
        }
        return {};
    }
};
