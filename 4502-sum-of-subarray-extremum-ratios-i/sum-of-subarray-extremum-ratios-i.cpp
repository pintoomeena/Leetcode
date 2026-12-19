class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans =0;
        for(int i=0;i<nums.size(); i++){
            for(int j=i; j<nums.size(); j++){
                int maxi=INT_MIN;
                int mini=INT_MAX;
                for(int k=i; k<=j; k++){
                    maxi = max(maxi, nums[k]);
                    mini = min(mini, nums[k]);
                }
                ans += (double)maxi / mini;;
            }
        }
        return ans;

    }
};