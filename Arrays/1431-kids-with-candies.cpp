class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int arr[100] = {0};
        vector<bool> count(candies.size(), true); 
        vector<int> later(candies.size());
        for(int i = 0; i < candies.size(); i++){
            later[i] = candies[i]; 
        }
        for(int i = 0; i < candies.size(); i++){
            later[i] += extraCandies; 
        }
        for(int i = 0; i < candies.size(); i++){

            for(int j = 0; j < candies.size(); j++){
                if(i != j && later[i] < candies[j]){
                    count[i] = false;  
                }
                }
            } return count;
    } 
   
};
