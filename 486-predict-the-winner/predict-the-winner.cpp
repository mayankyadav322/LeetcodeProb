class Solution {
public:
    int helper(vector<int>& nums,int i,int j,vector<vector<int>>& dp){
          if(i > j)
          return 0;
          if(dp[i][j] != -1)
          return dp[i][j];
          int first = nums[i] - helper(nums,i+1,j,dp);
          int last = nums[j] - helper(nums,i,j-1,dp);
          return  dp[i][j] = max(first,last);
    }
    bool predictTheWinner(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = nums.size()-1;
        vector<vector<int>> dp(n+1,vector<int> (n+1,-1));
       return helper(nums,i,j,dp) >= 0;
    }
};