class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int n = nums.size();
        int profit = 0;

        for(int i=0;i<n-1;i++){
            if(nums[i]<nums[i+1]){
                profit += nums[i+1]-nums[i];
            }
        }

        return profit;
    }
};