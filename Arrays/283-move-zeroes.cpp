class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int count = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 0){
                count++;
            }
        }
        for(int i = 0; i < count; i++){
            for(int i = 1; i < nums.size(); i++){
                if(nums[i - 1] == 0 && nums[i] != 0){
                    nums[i - 1] = nums[i];
                    nums[i] = 0;
                }
            }
            cout << nums[i];
        }
    }
};
