
class Solution {
public:
    int helper(vector<vector<int>>& jobs, int i, vector<int>& dp) {
        int n = jobs.size();

        if(i >= n)
            return 0;

        if(dp[i] != -1)
            return dp[i];

        int nextIndex = lower_bound(
            jobs.begin() + i + 1,
            jobs.end(),
            vector<int>{jobs[i][1], 0, 0}
        ) - jobs.begin();

        int take = jobs[i][2] + helper(jobs, nextIndex, dp);

        int skip = helper(jobs, i + 1, dp);

        return dp[i] = max(take, skip);
    }

    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        int n = startTime.size();

        vector<vector<int>> jobs;

        for(int i = 0; i < n; i++) {
            jobs.push_back({startTime[i], endTime[i], profit[i]});
        }

        sort(jobs.begin(), jobs.end());

        vector<int> dp(n, -1);

        return helper(jobs, 0, dp);
    }
};
