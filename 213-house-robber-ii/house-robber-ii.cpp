class Solution {
public:
    int helper(vector<int>& nums, int s, int l){
        int m=l-s+1;
        vector<int>dp(m+1,-1);
        dp[0]=0;
        dp[1]=nums[s];
        for(int i=2;i<=m;i++){
            dp[i]=max(nums[s+i-1]+dp[i-2], dp[i-1]);
        }
        return dp[m];
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[n-1];
        return max(helper(nums,0,n-2), helper(nums,1,n-1));
    }
};