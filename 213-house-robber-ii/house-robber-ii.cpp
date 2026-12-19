/*
Optimal Approach 

Memoization

At Every House, We've Two Choices:
Rob The Current House
Skip
Such That No Two Adjacent House Are
Robbed.
Therefore, Dividing This Into Subproblems:
Case-1: Include First House And Exclude The Last
Case-2: Include Last House And Exclude The First

Our Answer Will Be: max(case1,case2)

The Same Index Gets Recalculated Repeatedly.

dp[i]=max(dp[i+1],nums[i]+dp[i+2])
            |              |
          skip            rob

Time Complexity: O(n)
Space Complexity: O(n)  
*/

class Solution {
public:

    int solve(vector<int>&nums,int i,int end,vector<int>&dp){

        if(i>end) return 0;

        if(dp[i]!=-1) return dp[i];

        int skip=solve(nums,i+1,end,dp);
        int take=nums[i]+solve(nums,i+2,end,dp);

        return dp[i]=max(skip,take);
    }

    int rob(vector<int>& nums) {
        int n=nums.size();

        if(n==1) return nums[0];

        vector<int>dp(n,-1);
        int c1=solve(nums,0,n-2,dp);
        fill(dp.begin(),dp.end(),-1);
        int c2=solve(nums,1,n-1,dp);

        return max(c1,c2);
    }
};